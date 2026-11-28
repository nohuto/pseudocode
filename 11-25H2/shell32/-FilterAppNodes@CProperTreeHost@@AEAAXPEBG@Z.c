/*
 * XREFs of ?FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z @ 0x1803706F4
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180136200 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ @ 0x1803705DC (-ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CProperTreeHost::FilterAppNodes(CProperTreeHost *this, const unsigned __int16 *a2)
{
  unsigned __int64 v4; // r14
  __int64 v5; // rdi
  unsigned __int64 v6; // rbp
  __int64 i; // rsi
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  const WCHAR *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // [rsp+30h] [rbp-38h] BYREF

  if ( *a2 )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 77) )
    {
      v5 = 0LL;
      do
      {
        v6 = 0LL;
        for ( i = 0LL; ; i += 24LL )
        {
          v8 = *((_QWORD *)this + 76);
          if ( v6 >= *(_QWORD *)(v5 + v8 + 16) )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 52) + 64LL))(
              *((_QWORD *)this + 52),
              *(_QWORD *)(v5 + *((_QWORD *)this + 76)));
            goto LABEL_19;
          }
          v9 = *(_QWORD *)(v5 + v8 + 8);
          v10 = *(_QWORD *)(i + v9 + 8);
          if ( v10 == -1 )
          {
            v11 = *(_QWORD *)(i + v9);
            if ( v11 )
            {
              do
                ++v10;
              while ( *(_WORD *)(v11 + 2 * v10) );
            }
            else
            {
              LODWORD(v10) = 0;
            }
          }
          v12 = &pszStart;
          if ( *(_QWORD *)(i + v9) )
            v12 = *(const WCHAR **)(i + v9);
          if ( CompareStringOrdinal(v12, v10, a2, -1, 0) == 2 )
            break;
          ++v6;
        }
        v13 = *((_QWORD *)this + 52);
        v14 = *((_QWORD *)this + 76);
        v15 = 0;
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v13 + 96LL))(
               v13,
               *(_QWORD *)(v5 + v14),
               0LL,
               &v15) < 0 )
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 52) + 48LL))(
            *((_QWORD *)this + 52),
            *(_QWORD *)(v5 + *((_QWORD *)this + 76)),
            0LL,
            0LL,
            0LL);
LABEL_19:
        ++v4;
        v5 += 40LL;
      }
      while ( v4 < *((_QWORD *)this + 77) );
    }
  }
  else
  {
    CProperTreeHost::ClearAppNodesFilter(this);
  }
}
