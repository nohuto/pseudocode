/*
 * XREFs of CmpDoReOpenTransKey
 * Callers:
 *     CmpDoReDoCreateKey
 *     CmpDoReDoRecord
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupParseContext
 *     CmpInitializeParseContext
 *     CmpLockRegistry
 *     CmpSplitParentKeyName
 *     CmpTestRegistryLock
 *     CmpUnlockRegistry
 *     ExIsResourceAcquiredSharedLite
 *     memset_0
 *     ObfDereferenceObject
 *     ObOpenObjectByName
 *     ObReferenceObjectByHandle
 *     ZwClose
 */

__int64 __fastcall CmpDoReOpenTransKey(__int64 a1, __m128i *a2, int a3, _QWORD *a4)
{
  __m128i v7; // xmm1
  bool v8; // zf
  char v9; // r15
  char v10; // r14
  int v11; // edi
  __int16 v12; // r8
  HANDLE v13; // rbx
  NTSTATUS v14; // eax
  _QWORD *v15; // rsi
  NTSTATUS v17; // eax
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+48h] [rbp-B8h]
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  void *v21; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v22; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v23; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v24[2]; // [rsp+80h] [rbp-80h] BYREF
  HANDLE v25; // [rsp+88h] [rbp-78h]
  __m128i *v26; // [rsp+90h] [rbp-70h]
  int v27; // [rsp+98h] [rbp-68h]
  int v28; // [rsp+9Ch] [rbp-64h]
  __int128 v29; // [rsp+A0h] [rbp-60h]
  _QWORD *v30; // [rsp+B0h] [rbp-50h]
  _BYTE v31[24]; // [rsp+C0h] [rbp-40h] BYREF
  int v32; // [rsp+D8h] [rbp-28h]

  v19 = a3;
  v30 = a4;
  v24[1] = 0;
  v28 = 0;
  memset_0(v31, 0, 0x1D0uLL);
  v7 = *a2;
  v21 = 0LL;
  v23 = 0LL;
  Handle = 0LL;
  v22 = v7;
  if ( dword_140EF7328 == 1 )
  {
    v8 = !CmpTestRegistryLock();
  }
  else
  {
    v8 = ExIsResourceAcquiredSharedLite(CmpRegistryLock) == 0;
  }
  v9 = !v8;
  v10 = 0;
  v11 = -1073741762;
  if ( !v22.m128i_i16[0] )
  {
    return (unsigned int)v11;
  }
  while ( 1 )
  {
    CmpInitializeParseContext((__int64)v31);
    v26 = &v22;
    v32 = 8;
    v24[0] = 48;
    v25 = 0LL;
    v27 = 4928;
    v29 = 0LL;
    v11 = ObOpenObjectByName((__int64)v24, (struct _OBJECT_TYPE *)CmKeyObjectType, 0, 0LL, a3, (__int64)v31, &Handle);
    CmpCleanupParseContext((__int64)v31, v9);
    if ( v11 >= 0 )
    {
      break;
    }
    CmpSplitParentKeyName(&v22, &v22, &v23);
    v12 = a2->m128i_i16[0] - v22.m128i_i16[0] - 2;
    v23.m128i_i16[1] = a2->m128i_i16[1] - v22.m128i_i16[0] - 2;
    v23.m128i_i16[0] = v12;
    if ( !v22.m128i_i16[0] )
    {
      v13 = Handle;
      goto LABEL_17;
    }
  }
  v13 = Handle;
  Object = 0LL;
  v14 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
  v15 = Object;
  v11 = v14;
  if ( v14 < 0 )
  {
    goto LABEL_15;
  }
  if ( !v9 )
  {
    CmpLockRegistry();
    v10 = 1;
  }
  if ( *(_QWORD *)(a1 + 64) != *(_QWORD *)(*(_QWORD *)(v15[1] + 32LL) + 4152LL) )
  {
    goto LABEL_12;
  }
  if ( v10 )
  {
    CmpUnlockRegistry();
    v10 = 0;
  }
  v15[8] = a1 + 88;
  ObfDereferenceObject(v15);
  v15 = 0LL;
  if ( v23.m128i_i16[0] )
  {
    CmpInitializeParseContext((__int64)v31);
    v26 = &v23;
    v32 = 8;
    v24[0] = 48;
    v25 = v13;
    v27 = 4928;
    v29 = 0LL;
    v11 = ObOpenObjectByName((__int64)v24, (struct _OBJECT_TYPE *)CmKeyObjectType, 0, 0LL, v19, (__int64)v31, &v21);
    CmpCleanupParseContext((__int64)v31, v9);
    if ( v11 < 0
      || (Object = 0LL,
          v17 = ObReferenceObjectByHandle(v13, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL),
          v15 = Object,
          v11 = v17,
          v17 < 0) )
    {
LABEL_13:
      if ( v10 )
      {
        CmpUnlockRegistry();
      }
LABEL_15:
      if ( v15 )
      {
        ObfDereferenceObject(v15);
      }
      goto LABEL_17;
    }
    if ( !v9 )
    {
      CmpLockRegistry();
      v10 = 1;
    }
    if ( *(_QWORD *)(a1 + 64) != *(_QWORD *)(*(_QWORD *)(v15[1] + 32LL) + 4152LL) )
    {
LABEL_12:
      v11 = -1073741762;
      goto LABEL_13;
    }
    if ( v10 )
    {
      CmpUnlockRegistry();
    }
    v15[8] = a1 + 88;
    ObfDereferenceObject(v15);
    ZwClose(v13);
    v13 = v21;
  }
  v11 = 0;
  *v30 = v13;
  v13 = 0LL;
LABEL_17:
  if ( v13 )
  {
    ZwClose(v13);
  }
  return (unsigned int)v11;
}
