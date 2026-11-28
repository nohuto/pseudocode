/*
 * XREFs of ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x1804464C8
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x180445610 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180075DC4 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180445950 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x180446AAC (-_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::_CheckFilters(CSuggestFilterWorker *this)
{
  int v2; // edi
  int *v3; // rax
  int v4; // r14d
  int v5; // eax
  __int64 v6; // r13
  __int64 v7; // rsi
  __int64 v8; // r12
  int v9; // ebx
  PCWSTR psz2; // [rsp+20h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  struct IFilterCondition *v14; // [rsp+38h] [rbp-18h] BYREF

  v14 = 0LL;
  if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CSuggestFilterWorker *)((char *)this + 8)) )
  {
    v2 = 0;
    if ( (int)CSuggestFilterWorker::_GetAppliedFilters(this, &v14) >= 0 )
    {
      v3 = (int *)*((_QWORD *)this + 20);
      v4 = 0;
      if ( v3 )
        v5 = *v3;
      else
        v5 = 0;
      v6 = v5;
      v7 = 0LL;
      while ( !v4 && v7 < v6 )
      {
        v8 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 20) + 8LL) + 8 * v7);
        v13 = 0LL;
        v2 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v8 + 72LL))(
               v8,
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               &v13);
        if ( v2 >= 0 )
        {
          psz1 = 0LL;
          v2 = (*(__int64 (__fastcall **)(struct IFilterCondition *, _QWORD, PCWSTR *))(*(_QWORD *)v14 + 64LL))(
                 v14,
                 0LL,
                 &psz1);
          if ( v2 >= 0 )
          {
            psz2 = 0LL;
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)v13 + 64LL))(v13, 0LL, &psz2);
            if ( v2 >= 0 )
            {
              v9 = StrCmpIW(psz1, psz2);
              CoTaskMemFree((LPVOID)psz2);
              LOBYTE(v4) = v9 == 0;
            }
            CoTaskMemFree((LPVOID)psz1);
            if ( v2 >= 0 && !v4 )
            {
              psz2 = 0LL;
              v2 = (*(__int64 (__fastcall **)(struct IFilterCondition *, PCWSTR *))(*(_QWORD *)v14 + 88LL))(v14, &psz2);
              if ( v2 >= 0 )
              {
                psz1 = 0LL;
                v2 = (*(__int64 (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v13 + 88LL))(v13, &psz1);
                if ( v2 >= 0 )
                {
                  v4 = IsEqualCondition((struct IUnknown *)psz2, (struct ICondition *)psz1, 0LL);
                  (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)psz1 + 16LL))(psz1);
                }
                (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)psz2 + 16LL))(psz2);
              }
            }
          }
        }
        SafeRelease<IViewSettings>(&v13);
        if ( v2 >= 0 && v4 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, 2LL);
          ++v7;
        }
        else
        {
          ++v7;
          if ( v2 < 0 )
            break;
        }
      }
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}
