/*
 * XREFs of ?TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z @ 0x1800A9960
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x1800A9A44 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TabletModeController::TrackCoverWindow(RTL_SRWLOCK *this, HWND a2, int a3)
{
  RTL_SRWLOCK *v6; // rsi
  RTL_SRWLOCK *v7; // rbx
  char *Ptr; // r8
  PVOID v9; // rcx
  _QWORD *v10; // rdx
  unsigned __int64 i; // rdx

  v6 = this + 12;
  AcquireSRWLockExclusive(this + 12);
  v7 = this + 69;
  Ptr = (char *)v7[1].Ptr;
  if ( a3 )
  {
    if ( Ptr != v7[3].Ptr
      || (int)CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                v7,
                Ptr + 1) >= 0 )
    {
      v9 = v7[1].Ptr;
      v7[1].Ptr = (char *)v9 + 1;
      v10 = (char *)v7->Ptr + 8 * (_QWORD)v9;
      if ( v10 )
        *v10 = a2;
    }
  }
  else
  {
    for ( i = 0LL; i < (unsigned __int64)Ptr; ++i )
    {
      if ( *((HWND *)v7->Ptr + i) == a2 )
      {
        if ( (char *)i != Ptr - 1 )
          memmove_0((char *)v7->Ptr + 8 * i, (char *)v7->Ptr + 8 * i + 8, 8LL * (_QWORD)&Ptr[-i] - 8);
        --v7[1].Ptr;
        break;
      }
    }
  }
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
}
