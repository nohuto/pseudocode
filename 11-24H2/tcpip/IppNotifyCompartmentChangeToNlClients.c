/*
 * XREFs of IppNotifyCompartmentChangeToNlClients @ 0x14017EC64
 * Callers:
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400CD8F4 (IppFindOrCreateCompartmentByIdEx.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x14017E720 (IppCleanupCompartmentWorkerRoutine.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x140009BB0 (IppDereferenceNlClient.c)
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppNotifyCompartmentChangeToNlClients(int *a1, char a2)
{
  __int64 v2; // rax
  int v5; // ebp
  volatile signed __int32 *v6; // rsi
  PIO_WORKITEM **v7; // r14
  PIO_WORKITEM *i; // rdi
  PIO_WORKITEM *v9; // rbx
  PIO_WORKITEM v10; // rax
  PIO_WORKITEM v11; // rax
  PIO_WORKITEM v12; // rax
  PIO_WORKITEM v14; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+28h] [rbp-30h]
  int v16; // [rsp+2Ch] [rbp-2Ch]
  KIRQL v17; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  v5 = 0;
  v17 = 0;
  v6 = (volatile signed __int32 *)(v2 + 464);
  v7 = (PIO_WORKITEM **)(v2 + 480);
  RtlAcquireReadLock((volatile signed __int32 *)(v2 + 464), &v17);
  for ( i = *v7; i != (PIO_WORKITEM *)v7; i = (PIO_WORKITEM *)*i )
  {
    v9 = i - 2;
    if ( RoReferenceEx((volatile signed __int32 *)*(i - 2) + 18 * *((unsigned __int16 *)i[3] + 2) + 139) )
    {
      v10 = v9[5];
      if ( *((_QWORD *)v10 + 16) && *((_QWORD *)v10 + 17) )
      {
        v11 = v9[4];
        v16 = 0;
        v14 = v11;
        v15 = *a1;
        RtlReleaseReadLock((__int64)v6, v17);
        v12 = v9[5];
        if ( a2 )
          v5 = (*((__int64 (__fastcall **)(PIO_WORKITEM *))v12 + 16))(&v14);
        else
          (*((void (__fastcall **)(PIO_WORKITEM *))v12 + 17))(&v14);
        if ( v5 < 0 )
        {
          IppDereferenceNlClient(i - 2);
          return (unsigned int)v5;
        }
        RtlAcquireReadLock(v6, &v17);
      }
      IppDereferenceNlClient(i - 2);
    }
  }
  RtlReleaseReadLock((__int64)v6, v17);
  return (unsigned int)v5;
}
