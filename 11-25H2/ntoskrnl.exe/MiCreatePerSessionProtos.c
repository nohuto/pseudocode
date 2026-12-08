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
  _QWORD *v8; // rbp
  _QWORD *i; // rdi
  bool v10; // zf
  __int64 *SessionProtosInSubsection; // rax
  __int64 v13; // rcx
  int v14; // r15d
  __int64 v15; // r8
  __int64 *v16; // [rsp+70h] [rbp+18h] BYREF
  _QWORD *v17; // [rsp+78h] [rbp+20h] BYREF

  if ( a2 - 0x7FFFF <= 0xFFF7FFFF )
  {
    return 3221225678LL;
  }
  CurrentThread = KeGetCurrentThread();
  v5 = (unsigned __int64 *)(*a1 + 40LL);
  --CurrentThread->SpecialApcDisable;
  v6 = KeAbPreAcquire((__int64)v5, 0LL);
  v7 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v5, (char *)v6, (__int64)v5);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  v8 = a1 + 16;
  for ( i = a1 + 16; i; i = (_QWORD *)i[2] )
  {
    if ( (i[4] & 0x20000) != 0 )
    {
      SessionProtosInSubsection = MiLocateSessionProtosInSubsection((__int64)i, a2);
      v16 = SessionProtosInSubsection;
      if ( SessionProtosInSubsection )
      {
        ++*((_DWORD *)SessionProtosInSubsection + 20);
      }
      else
      {
        v14 = MiAllocatePerSessionProtos(v13, &v16);
        if ( v14 < 0 )
        {
          v17 = 0LL;
          while ( v8 != i )
          {
            MiDereferenceSubsectionProtos((__int64)v8, a2, (__int64 *)&v17);
            v8 = (_QWORD *)v8[2];
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)v5);
          }
          KeAbPostRelease((ULONG_PTR)v5);
          v10 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v10
            && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery();
          }
          MiFreeSubsectionProtos(&v17);
          return (unsigned int)v14;
        }
        v15 = (__int64)v16;
        *((_DWORD *)v16 + 16) = a2;
        MiUpdatePerSessionProto((__int64)a1, (__int64)i, v15, 1);
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v5);
  }
  KeAbPostRelease((ULONG_PTR)v5);
  v10 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v10 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return 0LL;
}
