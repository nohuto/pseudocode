/*
 * XREFs of ?xxxReadyTimer@@YAXPEAUtagTIMER@@K@Z
 * Callers:
 *     xxxTimersProc
 *     xxxTimersProc_Old
 * Callees:
 *     _guard_dispatch_icall
 *     _lambda_2bb7a2ff8864d6893c712a9e9ac801fb_::_lambda_invoker_cdecl_
 *     HideMouseTrails
 */

void __fastcall xxxReadyTimer(struct tagTIMER *a1, int a2)
{
  __int64 v2; // rax
  int v4; // edx
  int v6; // eax
  int v7; // ecx
  __int64 v8; // rax
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int64 **v11; // rdx
  __int64 v12; // rdi
  void (__fastcall *v13)(_QWORD, __int64, __int64, struct tagTIMER *); // rax
  __int64 v14; // r8
  unsigned int v15; // eax
  int v16; // ecx

  v2 = *((_QWORD *)a1 + 3);
  v4 = *((_DWORD *)a1 + 10);
  *((_DWORD *)a1 + 13) = v4;
  v6 = *(_DWORD *)(*(_QWORD *)(v2 + 464) + 1028LL);
  if ( v6 )
  {
    v15 = v4 + v6;
    v16 = 0x7FFFFFFF;
    if ( v15 < 0x7FFFFFFF )
    {
      v16 = v15;
    }
    *((_DWORD *)a1 + 13) = v16;
  }
  EtwTraceTimerProc((__int64)a1);
  v7 = *((_DWORD *)a1 + 12);
  if ( (v7 & 1) == 0 )
  {
    if ( (v7 & 0x10) != 0 )
    {
      v7 |= 0x20u;
      *((_DWORD *)a1 + 12) = v7;
    }
    if ( *((_DWORD *)a1 + 34) == *((_DWORD *)a1 + 35) )
    {
      *((_DWORD *)a1 + 35) = a2;
    }
    if ( (v7 & 4) != 0 )
    {
      v13 = (void (__fastcall *)(_QWORD, __int64, __int64, struct tagTIMER *))*((_QWORD *)a1 + 4);
      v14 = *((_QWORD *)a1 + 14);
      if ( (char *)v13 == (char *)lambda_2bb7a2ff8864d6893c712a9e9ac801fb_::_lambda_invoker_cdecl_ )
      {
        lambda_2bb7a2ff8864d6893c712a9e9ac801fb_::_lambda_invoker_cdecl_(0LL, 280LL, v14, (__int64)a1);
      }
      else if ( (char *)v13 == (char *)HideMouseTrails )
      {
        HideMouseTrails(0LL, 280LL);
      }
      else
      {
        v13(0LL, 280LL, v14, a1);
      }
      *((_DWORD *)a1 + 34) = *((_DWORD *)a1 + 35);
    }
    else
    {
      v8 = *((_QWORD *)a1 + 3);
      *((_DWORD *)a1 + 12) = v7 | 1;
      v9 = (__int64 *)((char *)a1 + 56);
      ++*(_DWORD *)(v8 + 652);
      v10 = *((_QWORD *)a1 + 3) + 1360LL;
      v11 = *(__int64 ***)(*((_QWORD *)a1 + 3) + 1368LL);
      if ( *v11 != (__int64 *)v10 )
      {
        __fastfail(3u);
      }
      *v9 = v10;
      *((_QWORD *)a1 + 8) = v11;
      *v11 = v9;
      *(_QWORD *)(v10 + 8) = v9;
      v12 = *((_QWORD *)a1 + 3);
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v12 + 536), 0, 0) & 1) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v12 + 488) + 8LL), 0x10u);
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v12 + 488) + 4LL), 0x10u);
        W32GetUserSessionState(0LL, v11);
        if ( (*(_DWORD *)(*(_QWORD *)(v12 + 488) + 16LL) & 0x10) != 0 )
        {
          KeSetEvent(*(PRKEVENT *)(v12 + 776), 2, 0);
        }
      }
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 464LL) + 1040LL);
    }
  }
}
