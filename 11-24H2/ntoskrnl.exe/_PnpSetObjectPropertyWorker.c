/*
 * XREFs of _PnpSetObjectPropertyWorker
 * Callers:
 *     _PnpSetObjectProperty
 * Callees:
 *     _PnpObjectRaisePropertyChangeEvent
 *     _PnpOpenObjectRegKey
 *     _PnpSetGenericStoreProperty
 *     _PnpSetMappedPropertyDispatch
 *     _PnpValidatePropertyData
 *     ZwClose
 */

__int64 __fastcall PnpSetObjectPropertyWorker(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        const WCHAR *a5,
        __int64 a6,
        int a7,
        __int64 a8,
        ULONG SecurityDescriptorLength,
        int a10)
{
  char *v13; // r15
  int v14; // ebx
  int v15; // eax
  HANDLE v16; // rdx
  HANDLE v17; // r9
  __int64 v19; // [rsp+30h] [rbp-58h]
  __int64 v20; // [rsp+40h] [rbp-48h]
  __int64 v21; // [rsp+48h] [rbp-40h]
  HANDLE Handle[2]; // [rsp+50h] [rbp-38h] BYREF

  Handle[0] = 0LL;
  if ( (_WORD)a10 || !a8 && SecurityDescriptorLength )
  {
    return (unsigned int)-1073741811;
  }
  v13 = (char *)(a8 & -(__int64)(SecurityDescriptorLength != 0));
  v14 = PnpValidatePropertyData(v13, SecurityDescriptorLength, a7);
  if ( v14 >= 0 )
  {
    LODWORD(v21) = a10;
    LODWORD(v20) = SecurityDescriptorLength;
    LODWORD(v19) = a7;
    v15 = PnpSetMappedPropertyDispatch(a1, a2, a3, a4, (__int64)a5, a6, v19, (__int64)v13, v20, v21);
    v14 = v15;
    if ( v15 >= 0 )
    {
      if ( a3 >= 7 )
      {
        v17 = (HANDLE)a4;
LABEL_11:
        PnpObjectRaisePropertyChangeEvent(
          a1,
          (unsigned __int16 *)a2,
          a3,
          (__int64)v17,
          (__int64)a5,
          (const DEVPROPKEY *)a6);
      }
    }
    else
    {
      if ( v15 != -1073741802 )
      {
        goto LABEL_12;
      }
      if ( a4 )
      {
        v16 = (HANDLE)a4;
LABEL_8:
        v14 = PnpSetGenericStoreProperty(a1, v16, a5, a6, a7, v13, SecurityDescriptorLength);
        if ( v14 < 0 )
        {
          goto LABEL_12;
        }
        v17 = Handle[0];
        if ( a4 )
        {
          v17 = (HANDLE)a4;
        }
        goto LABEL_11;
      }
      v14 = PnpOpenObjectRegKey((_QWORD *)a1, (unsigned __int16 *)a2, a3, 33554439, 0, (__int64)Handle);
      if ( v14 >= 0 )
      {
        v16 = Handle[0];
        goto LABEL_8;
      }
    }
  }
LABEL_12:
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  return (unsigned int)v14;
}
