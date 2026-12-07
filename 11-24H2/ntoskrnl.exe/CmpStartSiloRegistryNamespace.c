/*
 * XREFs of CmpStartSiloRegistryNamespace
 * Callers:
 *     CmInitServerSiloState
 *     CmInitSiloNamespace
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupParseContext
 *     CmpCreateKeyBody
 *     CmpInitializeParseContext
 *     CmpLockKcbExclusive
 *     CmpLockRegistry
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     memset_0
 *     ObfDereferenceObject
 */

__int64 __fastcall CmpStartSiloRegistryNamespace(__int64 a1)
{
  void *v2; // rbx
  struct _PRIVILEGE_SET *v3; // rdi
  int KeyBody; // esi
  _QWORD *v6; // r13
  __int16 v7; // si
  signed __int64 v8; // r14
  __int64 *v9; // rbx
  __int64 *v10; // rcx
  __int16 v11; // si
  signed __int64 v12; // rdi
  __int64 *v13; // rbx
  ULONG_PTR *v14; // rcx
  signed __int64 v15; // rax
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+60h] [rbp-A0h]
  _BYTE v20[464]; // [rsp+70h] [rbp-90h] BYREF

  memset_0(v20, 0, sizeof(v20));
  *(_OWORD *)v18 = 0LL;
  WORD1(v18[0]) = -1;
  LOBYTE(v16) = 0;
  *(_OWORD *)Privileges = 0LL;
  CmpInitializeParseContext((__int64)v20);
  v2 = 0LL;
  v17 = 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
LABEL_2:
    v3 = Privileges[1];
    KeyBody = 0;
    goto LABEL_3;
  }
  CmpLockRegistry();
  v6 = CmpRegistryRootObject;
  CmpStartKcbStackForTopLayerKcb((__int64)v18, *((_QWORD *)CmpRegistryRootObject + 1));
  v7 = 0;
  v3 = Privileges[1];
  if ( (v18[0] & 0x80000000LL) == 0 )
  {
    v8 = (char *)Privileges[1] - (char *)&v18[1];
    v9 = &v18[1];
    do
    {
      if ( v7 >= 2 )
      {
        v10 = (__int64 *)((char *)v9 + v8 - 16);
      }
      else
      {
        v10 = v9;
      }
      CmpLockKcbExclusive(*v10);
      ++v7;
      ++v9;
    }
    while ( v7 <= SWORD1(v18[0]) );
  }
  KeyBody = CmpCreateKeyBody(v6[1], 0, (__int64)v20, 0LL, 3, (__int64)v18, (ULONG_PTR **)&v17, (bool *)&v16);
  if ( KeyBody >= 0 )
  {
    v11 = 0;
    if ( (v18[0] & 0x80000000LL) == 0 )
    {
      v12 = (char *)v3 - (char *)&v18[1];
      v13 = &v18[1];
      do
      {
        if ( v11 >= 2 )
        {
          v14 = (ULONG_PTR *)((char *)v13 + v12 - 16);
        }
        else
        {
          v14 = (ULONG_PTR *)v13;
        }
        CmpUnlockKcb(*v14);
        ++v11;
        ++v13;
      }
      while ( v11 <= SWORD1(v18[0]) );
    }
    CmpUnlockRegistry();
    v15 = -_InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 32), v17, 0LL);
    v2 = (void *)(v17 & -(__int64)(v15 != 0));
    goto LABEL_2;
  }
  CmpUnlockKcbStack((__int64)v18);
  CmpUnlockRegistry();
  v2 = (void *)v17;
LABEL_3:
  if ( v3 )
  {
    CmSiFreeMemory(v3);
  }
  CmpCleanupParseContext((__int64)v20, 0);
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  return (unsigned int)KeyBody;
}
