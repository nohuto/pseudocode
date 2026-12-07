/*
 * XREFs of AcpiTranslatePepDeviceControlResourcesInternal
 * Callers:
 *     AcpiTranslatePepDeviceControlResources
 * Callees:
 *     AcpiValidatePepDeviceControlResources
 *     memmove
 *     PnpBiosResourcesToNtResources
 *     PnpIoResourceListToCmResourceList
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qqD
 *     WPP_RECORDER_SF_sqqD
 */

__int64 __fastcall AcpiTranslatePepDeviceControlResourcesInternal(
        ULONG_PTR a1,
        _BYTE *a2,
        int a3,
        __int64 a4,
        void *a5,
        unsigned int *a6)
{
  _DWORD *v6; // rdi
  ULONGLONG v8; // rdx
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned int v14; // esi
  unsigned int v15; // eax
  unsigned int *v16; // r14
  int MessageGuid; // [rsp+20h] [rbp-40h]
  int v19; // [rsp+30h] [rbp-30h]
  _DWORD *v20; // [rsp+50h] [rbp-10h] BYREF
  PVOID P; // [rsp+88h] [rbp+28h] BYREF

  v6 = 0LL;
  P = 0LL;
  v20 = 0LL;
  if ( !a2 || !a3 )
  {
    v9 = -1073741808;
    goto LABEL_23;
  }
  v9 = PnpBiosResourcesToNtResources(a1, a2, 4LL, (__int64 *)&P);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = v9;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x15u,
        0x1Eu,
        (LPGUID)&WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
        a2,
        v19);
    }
    goto LABEL_23;
  }
  if ( P )
  {
    v9 = AcpiValidatePepDeviceControlResources(P, v8, v10, v11);
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sqqD(
          WPP_GLOBAL_Control->AutoLogContext,
          v12,
          0x15u,
          0x1Fu,
          MessageGuid,
          "AcpiTranslatePepDeviceControlResourcesInternal");
      }
      goto LABEL_23;
    }
    v9 = PnpIoResourceListToCmResourceList(P, &v20);
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqD(WPP_GLOBAL_Control->AutoLogContext, v13, 0x15u, 0x20u, MessageGuid);
      }
      v6 = v20;
      goto LABEL_23;
    }
    v6 = v20;
  }
  v14 = 40;
  if ( v6 )
  {
    v15 = v6[4];
    if ( v15 > 1 )
    {
      v14 = 20 * (v15 + 1);
    }
  }
  v16 = a6;
  if ( *a6 >= v14 )
  {
    memmove(a5, v6, v14);
    v9 = 0;
  }
  else
  {
    v9 = -1073741789;
  }
  *v16 = v14;
LABEL_23:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)v9;
}
