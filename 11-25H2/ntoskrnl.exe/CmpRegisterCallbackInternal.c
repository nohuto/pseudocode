/*
 * XREFs of CmpRegisterCallbackInternal
 * Callers:
 *     CmRegisterCallback
 *     CmRegisterCallbackEx
 *     CmRegisterInternalCallback
 *     EtwpRegTraceEnableCallback
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmpInsertCallbackInListByAltitude
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall CmpRegisterCallbackInternal(
        __int64 a1,
        __int64 a2,
        const void **a3,
        char a4,
        unsigned __int8 a5,
        _QWORD *a6)
{
  _QWORD *Pool2; // rax
  __int64 v11; // rbx
  _QWORD *v12; // rax
  PVOID v13; // rax
  int inserted; // edi
  void *v16; // rcx
  __int128 v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-18h]

  v17 = 0LL;
  v18 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v17);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x50uLL, 'bcMC');
  v11 = (__int64)Pool2;
  if ( !Pool2 )
  {
    inserted = -1073741670;
    goto LABEL_4;
  }
  Pool2[1] = Pool2;
  *Pool2 = Pool2;
  v12 = Pool2 + 8;
  v12[1] = v12;
  *v12 = v12;
  LODWORD(v12) = *(_DWORD *)(v11 + 20);
  *(_DWORD *)(v11 + 16) = 0;
  *(_QWORD *)(v11 + 32) = a2;
  *(_DWORD *)(v11 + 20) = (unsigned int)v12 ^ ((unsigned __int8)v12 ^ a5) & 1;
  *(_QWORD *)(v11 + 40) = a1;
  LOWORD(v12) = *(_WORD *)a3;
  *(_WORD *)(v11 + 50) = *(_WORD *)a3;
  *(_WORD *)(v11 + 48) = (_WORD)v12;
  v13 = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)a3, 'acMC');
  *(_QWORD *)(v11 + 56) = v13;
  if ( v13 )
  {
    memmove(v13, a3[1], *(unsigned __int16 *)a3);
    inserted = CmpInsertCallbackInListByAltitude(v11, a4);
    *a6 = *(_QWORD *)(v11 + 24);
    if ( inserted >= 0 )
    {
      goto LABEL_4;
    }
  }
  else
  {
    inserted = -1073741670;
  }
  v16 = *(void **)(v11 + 56);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
  }
  ExFreePoolWithTag((PVOID)v11, 0);
LABEL_4:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v17);
  return (unsigned int)inserted;
}
