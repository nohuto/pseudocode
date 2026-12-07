/*
 * XREFs of ?SmStoreContentsRundown@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@@Z
 * Callers:
 *     SmEtwEnableCallback
 * Callees:
 *     ?SmStoreRequestEx@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_SM_WORK_ITEM@1@PEAU_KEVENT@@PEAU_IO_STATUS_BLOCK@@@Z
 *     ExFreePoolWithTag
 *     KeWaitForSingleObject
 *     SmAllocEx
 *     SmKmStoreDereference
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmStoreContentsRundown(__int64 a1, __int64 a2)
{
  _OWORD *v4; // rax
  __int64 v5; // rcx
  void *v6; // rsi
  int v7; // edi
  LARGE_INTEGER v9[2]; // [rsp+30h] [rbp-30h] BYREF
  _DWORD Object[2]; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v11[3]; // [rsp+48h] [rbp-18h] BYREF

  Object[1] = 0;
  v11[1] = v11;
  Object[0] = 393216;
  v11[0] = v11;
  *(_OWORD *)&v9[0].LowPart = 0LL;
  v4 = SmAllocEx(0x28uLL, 'dWms', 0xFFFFFFFF);
  v6 = v4;
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_DWORD *)v4 + 2) = -1;
    *(_DWORD *)v4 = 3;
    v7 = SMKM_STORE_MGR<SM_TRAITS>::SmStoreRequestEx(v5, a2, (ULONG_PTR)v4, (__int64)Object, v9);
    if ( v7 >= 0 )
    {
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
      return v9[0].LowPart;
    }
    ExFreePoolWithTag(v6, 0);
  }
  else
  {
    v7 = -1073741670;
  }
  if ( a2 )
  {
    SmKmStoreDereference(a1, *(_DWORD *)(a2 + 6816));
  }
  return (unsigned int)v7;
}
