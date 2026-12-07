/*
 * XREFs of PsCreateMinimalProcess
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     CmpInitializeRegistryProcess
 *     PspCreatePartitionSystemProcess
 *     PspCreatePicoProcess
 *     PspCreateProcess
 *     PspCreateSecureSystemProcess
 *     VmCreateMemoryProcess
 * Callees:
 *     __security_check_cookie
 *     DbgkCreateMinimalProcess
 *     KeKvaShadowingActive
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MmSynchronizeAddressPolicy
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsAssignProcessToJobObject
 *     PspAllocateProcess
 *     PspBuildCreateProcessContext
 *     PspCreateObjectHandle
 *     PspDeleteCreateProcessContext
 *     PspDeleteMemoryPartitionContext
 *     PspGetMemoryPartitionContext
 *     PspInsertProcess
 *     PspRundownSingleProcess
 *     PspSetMinimalProcessName
 *     PsReferencePrimaryTokenWithTag
 *     PsTerminateMinimalProcess
 *     PsTerminateProcess
 *     SeDeleteAccessState
 */

__int64 __fastcall PsCreateMinimalProcess(
        ULONG_PTR a1,
        const void **a2,
        __int64 a3,
        char a4,
        void *a5,
        int a6,
        char a7,
        __int64 a8,
        _EJOB *a9,
        __int64 a10,
        __int64 a11,
        _QWORD *a12)
{
  _EJOB *v12; // r15
  unsigned int v15; // ebx
  PVOID v16; // r14
  int v17; // r12d
  int inserted; // esi
  int MemoryPartitionContext; // eax
  PVOID v20; // rax
  _BYTE *v21; // rdi
  char v22; // al
  PVOID Object; // [rsp+80h] [rbp-80h] BYREF
  __int16 v25; // [rsp+88h] [rbp-78h] BYREF
  PVOID v26; // [rsp+90h] [rbp-70h] BYREF
  __int64 v27; // [rsp+98h] [rbp-68h] BYREF
  PVOID v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  const void **v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  _QWORD *v32; // [rsp+C0h] [rbp-40h]
  struct _ACCESS_STATE v33[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v34; // [rsp+250h] [rbp+150h]
  __int64 v35; // [rsp+258h] [rbp+158h]
  __int128 v36; // [rsp+260h] [rbp+160h] BYREF
  __int128 v37; // [rsp+270h] [rbp+170h]
  __int64 v38; // [rsp+280h] [rbp+180h]
  _OWORD v39[3]; // [rsp+288h] [rbp+188h] BYREF
  _BYTE v40[608]; // [rsp+2B8h] [rbp+1B8h] BYREF

  v12 = a9;
  v29 = a10;
  v32 = a12;
  v31 = a3;
  v30 = a2;
  v38 = 0LL;
  v28 = a5;
  v27 = (__int64)a9;
  v25 = 0;
  v36 = 0LL;
  v37 = 0LL;
  memset(v39, 0, sizeof(v39));
  memset_0(v33, 0, 0x190uLL);
  v26 = 0LL;
  Object = 0LL;
  v15 = 0;
  v16 = 0LL;
  memset_0(v40, 0, sizeof(v40));
  if ( a5 )
  {
    v15 = 1;
  }
  else
  {
    v28 = (PVOID)PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
  }
  v17 = a6 | 0x800;
  if ( !a11
    || (v38 = 0LL,
        *((_QWORD *)&v37 + 1) = a11,
        *((_QWORD *)&v36 + 1) = 131085LL,
        *(_QWORD *)&v37 = 2LL,
        *(_QWORD *)&v36 = 40LL,
        inserted = PspBuildCreateProcessContext((__int64 *)&v36, 0, 0, (__int64)v40),
        inserted >= 0) )
  {
    MemoryPartitionContext = PspGetMemoryPartitionContext(a1, v17, (__int64)&v27, a9 != 0LL, &v26);
    v16 = v26;
    inserted = MemoryPartitionContext;
    if ( MemoryPartitionContext >= 0 )
    {
      v20 = (PVOID)v29;
      if ( v26 )
      {
        v20 = v26;
      }
      inserted = PspAllocateProcess(a1, 0, 0LL, a4, 0, 0, 0LL, v28, v17, a7, (__int64)v40, v15, v20, &v25, &Object);
      if ( inserted >= 0 )
      {
        if ( a8 )
        {
          *((_QWORD *)Object + 200) = a8;
        }
        v21 = Object;
        if ( (*((_DWORD *)Object + 383) & 1) != 0 && !*((_QWORD *)Object + 200) && (unsigned int)KeKvaShadowingActive() )
        {
          v21[352] = 1;
          if ( !_interlockedbittestandset((volatile signed __int32 *)Object + 383, 0xEu) )
          {
            KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v39);
            MmSynchronizeAddressPolicy((struct _KPROCESS *)Object);
            KiUnstackDetachProcess((__int64)v39, 0);
          }
          v12 = (_EJOB *)v27;
          v21 = Object;
          v16 = v26;
        }
        if ( v30 )
        {
          PspSetMinimalProcessName((__int64)v21, v30);
          v21 = Object;
        }
        memset_0(v33, 0, 0x190uLL);
        v22 = 1;
        if ( (_BYTE)v25 )
        {
          v22 = 3;
        }
        inserted = PspInsertProcess(v21, a1, 0x2000000, v17, 0LL, v22, (unsigned __int16 *)v31, v33);
        if ( inserted >= 0 )
        {
          v15 |= 4u;
          if ( !v12 || (inserted = PsAssignProcessToJobObject(v12, (PEPROCESS)Object, 0LL), inserted >= 0) )
          {
            DbgkCreateMinimalProcess(Object);
            v15 |= 2u;
            v34 |= 0x200u;
            inserted = PspCreateObjectHandle(Object, (__int64)v33, (struct _OBJECT_TYPE *)PsProcessType);
            if ( inserted >= 0 )
            {
              v15 &= ~4u;
              *v32 = v35;
            }
          }
        }
        else
        {
          PspRundownSingleProcess((char *)Object, 0);
        }
      }
      else
      {
        Object = 0LL;
      }
    }
  }
  if ( (v15 & 2) != 0 )
  {
    SeDeleteAccessState((__int64)v33);
  }
  if ( Object )
  {
    if ( v15 >= 4 )
    {
      if ( *((_QWORD *)Object + 200) )
      {
        PsTerminateProcess((volatile signed __int32 *)Object, inserted);
      }
      else
      {
        PsTerminateMinimalProcess((PRKPROCESS)Object, inserted);
      }
    }
    ObfDereferenceObjectWithTag(Object, 'rCsP');
  }
  if ( v16 )
  {
    PspDeleteMemoryPartitionContext(v16);
  }
  PspDeleteCreateProcessContext((__int64)v40);
  if ( (v15 & 1) == 0 )
  {
    ObfDereferenceObject(v28);
  }
  return (unsigned int)inserted;
}
