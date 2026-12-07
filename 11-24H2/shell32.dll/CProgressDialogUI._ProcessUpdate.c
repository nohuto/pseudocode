/*
 * XREFs of ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z
 */

void __fastcall CProgressDialogUI::_ProcessUpdate(CProgressDialogUI *this, struct PDSIZEUPDATE *a2)
{
  int v2; // edi
  _QWORD *v4; // r8
  BOOL v5; // esi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax

  v2 = 0;
  if ( a2 )
  {
    v4 = (_QWORD *)((char *)this + 512);
    v5 = *(_DWORD *)(*((_QWORD *)this + 32) + 168LL) == 1 && *v4 < *((_QWORD *)a2 + 3);
    *((_QWORD *)this + 61) = *(_QWORD *)a2;
    *((_QWORD *)this + 62) = *((_QWORD *)a2 + 1);
    *((_QWORD *)this + 63) = *((_QWORD *)a2 + 2);
    *v4 = *((_QWORD *)a2 + 3);
    operator delete(a2, (const struct std::nothrow_t *)0x20);
    if ( v5 )
    {
      CProgressDialogUI::_ChangeHeader(this, v6, v7);
    }
    if ( !*((_DWORD *)this + 99) )
    {
      *((_DWORD *)this + 99) = 1;
      v2 = 1;
    }
  }
  CProgressDialogUI::_UpdateProgressBar(this);
  v10 = *((_QWORD *)this + 32);
  if ( !*(_DWORD *)(v10 + 140) && !*(_DWORD *)(v10 + 124) )
  {
    if ( (*(_BYTE *)(v10 + 168) & 0x12) != 0 )
    {
      CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this, v8, v9);
    }
    else
    {
      CProgressDialogUI::_UpdateTimedStats(this, v2);
    }
  }
}
