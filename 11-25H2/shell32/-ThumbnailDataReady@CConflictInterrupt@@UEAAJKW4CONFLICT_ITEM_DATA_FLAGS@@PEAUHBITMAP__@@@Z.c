/*
 * XREFs of ?ThumbnailDataReady@CConflictInterrupt@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x1803406B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_DS @ 0x18025B774 (WPP_SF_DS.c)
 *     WPP_SF_DSD @ 0x180343870 (WPP_SF_DSD.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictInterrupt::ThumbnailDataReady(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  const wchar_t *v8; // rbx
  const wchar_t *v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // edi
  unsigned int v12; // eax
  int v13; // r8d

  v8 = L"src";
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    if ( (a3 & 1) != 0 )
    {
      v9 = L"src";
    }
    else
    {
      v9 = L"dest";
      if ( (a3 & 2) == 0 )
        v9 = L"unknown";
    }
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      (__int64)&WPP_7750be58019332e753928f3dcb7ea2f6_Traceguids,
      a2,
      (__int64)v9);
  }
  v10 = *(_QWORD *)(a1 + 40);
  v11 = 0;
  if ( v10 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v10 + 24LL))(v10, a2, a3, a4);
    v11 = v12;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      if ( (a3 & 1) == 0 )
      {
        v8 = L"dest";
        if ( (a3 & 2) == 0 )
          v8 = L"unknown";
      }
      WPP_SF_DSD(*((_QWORD *)WPP_GLOBAL_Control + 2), 24, v13, a2, (__int64)v8, v12);
    }
  }
  return v11;
}
