/*
 * XREFs of _CmAddPanelDeviceWorker
 * Callers:
 *     _CmAddPanelDevice
 * Callees:
 *     _CmCreateDevicePanel
 *     _CmDeleteDevicePanel
 *     _PnpCtxRegCreateKey
 *     _PnpCtxRegDeleteKey
 *     _PnpCtxRegQueryValue
 *     _PnpCtxRegSetValue
 *     _PnpObjectRaisePropertyChangeEvent
 *     ZwClose
 */

__int64 __fastcall CmAddPanelDeviceWorker(__int64 a1, const wchar_t *a2, WCHAR *a3, _BYTE *a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  ULONG v12; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+44h] [rbp-1Ch] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-18h] BYREF
  HANDLE v15; // [rsp+50h] [rbp-10h] BYREF
  char v16; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0;
  v15 = 0LL;
  Handle = 0LL;
  v16 = 0;
  v12 = 0;
  v8 = CmCreateDevicePanel(a1, a2, (__int64)a3, &v15, &v16);
  if ( v8 >= 0 )
  {
    v8 = PnpCtxRegCreateKey(a1, (__int64)v15, L"Devices", 0, 7u, 0LL, &Handle, &v12);
    if ( v8 >= 0 )
    {
      if ( v12 == 2 )
      {
        v13 = 0;
        v10 = PnpCtxRegQueryValue(v9, Handle, a3, 0LL, 0LL, &v13);
        v8 = v10;
        if ( v10 == -1073741772 || v10 == -1073741444 )
        {
          v8 = 0;
        }
        else if ( v10 )
        {
          if ( v10 < 0 )
          {
            goto LABEL_9;
          }
        }
        else
        {
          *a4 = 1;
        }
      }
      if ( *a4 )
      {
LABEL_9:
        if ( v8 >= 0 )
        {
          goto LABEL_14;
        }
        goto LABEL_10;
      }
      v8 = PnpCtxRegSetValue(v9, Handle, a3, 0, 0LL, 0);
      if ( v8 >= 0 )
      {
        PnpObjectRaisePropertyChangeEvent(a1, a3, 1, 0LL, 0LL, (__int64)&DEVPKEY_Device_PanelId);
        goto LABEL_14;
      }
    }
  }
  if ( v8 != -1073741444 )
  {
    goto LABEL_9;
  }
  v8 = -1073741772;
LABEL_10:
  if ( v12 == 1 )
  {
    PnpCtxRegDeleteKey(a1, (char *)Handle, 0LL);
  }
  if ( v16 == 1 )
  {
    CmDeleteDevicePanel(a1, a2);
  }
LABEL_14:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v15 )
  {
    ZwClose(v15);
  }
  return (unsigned int)v8;
}
