/*
 * XREFs of MiCreatePerSessionProtos
 * Callers:
 *     MiCloneImageVad
 *     MiFinishCreateSection
 *     MiInitializeImageExtents
 *     MiInsertInSystemSpace
 *     MiMapViewOfImageSection
 *     MiValidateSectionCreate
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiAllocatePerSessionProtos
 *     MiDereferenceSubsectionProtos
 *     MiFreeSubsectionProtos
 *     MiLocateSessionProtosInSubsection
 *     MiUpdatePerSessionProto
 */

__int64 __fastcall MiCreatePerSessionProtos(_QWORD *a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 *v7; // rdi
  __int64 v8; // rbp
  __int64 i; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  bool v14; // zf
  __int64 *SessionProtosInSubsection; // rax
  __int64 v17; // rcx
  int v18; // r15d
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 *v24; // [rsp+70h] [rbp+18h] BYREF
  _QWORD *v25; // [rsp+78h] [rbp+20h] BYREF

  if ( a2 - 0x7FFFF <= 0xFFF7FFFF )
  {
    return 3221225678LL;
  }
  CurrentThread = KeGetCurrentThread();
  v5 = (unsigned __int64 *)(*a1 + 40LL);
  --CurrentThread->SpecialApcDisable;
  v6 = KeAbPreAcquire((__int64)v5, 0LL, 0LL);
  v7 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v5, (char *)v6, (__int64)v5);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  v8 = (__int64)(a1 + 16);
  for ( i = (__int64)(a1 + 16); i; i = *(_QWORD *)(i + 16) )
  {
    if ( (*(_DWORD *)(i + 32) & 0x20000) != 0 )
    {
      SessionProtosInSubsection = MiLocateSessionProtosInSubsection(i, a2);
      v24 = SessionProtosInSubsection;
      if ( SessionProtosInSubsection )
      {
        ++*((_DWORD *)SessionProtosInSubsection + 20);
      }
      else
      {
        v18 = MiAllocatePerSessionProtos(v17, &v24);
        if ( v18 < 0 )
        {
          v25 = 0LL;
          while ( v8 != i )
          {
            MiDereferenceSubsectionProtos(v8, a2, (__int64 *)&v25);
            v8 = *(_QWORD *)(v8 + 16);
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)v5);
          }
          KeAbPostRelease((ULONG_PTR)v5);
          v14 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v14
            && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery(v21, v20, v22, v23);
          }
          MiFreeSubsectionProtos(&v25);
          return (unsigned int)v18;
        }
        v19 = (__int64)v24;
        *((_DWORD *)v24 + 16) = a2;
        MiUpdatePerSessionProto((__int64)a1, i, v19, 1);
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v5);
  }
  KeAbPostRelease((ULONG_PTR)v5);
  v14 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v14 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v11, v10, v12, v13);
  }
  return 0LL;
}
