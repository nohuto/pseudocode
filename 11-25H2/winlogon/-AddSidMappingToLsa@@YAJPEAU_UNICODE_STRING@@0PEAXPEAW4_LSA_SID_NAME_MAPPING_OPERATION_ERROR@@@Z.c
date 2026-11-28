/*
 * XREFs of ?AddSidMappingToLsa@@YAJPEAU_UNICODE_STRING@@0PEAXPEAW4_LSA_SID_NAME_MAPPING_OPERATION_ERROR@@@Z @ 0x14003CF14
 * Callers:
 *     ?MapUmfdVirtualAccount@@YAJXZ @ 0x140011458 (-MapUmfdVirtualAccount@@YAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AddSidMappingToLsa(
        struct _UNICODE_STRING *a1,
        struct _UNICODE_STRING *a2,
        void *a3,
        enum _LSA_SID_NAME_MAPPING_OPERATION_ERROR *a4)
{
  int v5; // edi
  int v6; // eax
  int v7; // r8d
  unsigned int v8; // ebx
  _BYTE v10[42]; // [rsp+20h] [rbp-30h] BYREF
  int v11; // [rsp+4Ah] [rbp-6h]
  __int16 v12; // [rsp+4Eh] [rbp-2h]
  PVOID Buffer; // [rsp+70h] [rbp+20h] BYREF

  memset(&v10[2], 0, 40);
  v11 = 0;
  v12 = 0;
  v5 = 1;
  Buffer = 0LL;
  *(struct _UNICODE_STRING *)v10 = *a1;
  if ( a2 )
    *(struct _UNICODE_STRING *)&v10[16] = *a2;
  *(_QWORD *)&v10[32] = a3;
  v6 = LsaLookupManageSidNameMapping(0LL, v10, &Buffer);
  v7 = v6 | 0x10000000;
  if ( v6 >= 0 )
    v7 = 0;
  v8 = v7;
  if ( Buffer )
  {
    v5 = *(_DWORD *)Buffer;
    if ( v7 < 0 )
    {
      v8 = 0;
      if ( (unsigned int)(v5 - 2) > 1 )
        v8 = v7;
    }
    LsaLookupFreeMemory(Buffer);
  }
  *(_DWORD *)a4 = v5;
  return v8;
}
