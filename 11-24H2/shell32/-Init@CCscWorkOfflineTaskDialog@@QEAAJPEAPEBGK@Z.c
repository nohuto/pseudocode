/*
 * XREFs of ?Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z @ 0x18045D458
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x18045CFC4 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 * Callees:
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800F1B68 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CCscWorkOfflineTaskDialog::Init(
        CCscWorkOfflineTaskDialog *this,
        const unsigned __int16 **a2,
        unsigned int a3)
{
  LPVOID v6; // rax
  int v7; // edx
  __int64 v8; // rbx
  LPVOID v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  STRSAFE_LPWSTR *v12; // r9
  __int64 v13; // rcx
  __int64 result; // rax

  v6 = CoTaskMemAlloc(8LL * a3);
  *((_QWORD *)this + 54) = v6;
  if ( v6 )
  {
    v7 = 0;
    v8 = 0LL;
    while ( (unsigned int)v8 < a3 )
    {
      v9 = CoTaskMemAlloc(0x10uLL);
      v11 = *((_QWORD *)this + 54);
      *(_QWORD *)(v11 + 8 * v8) = v9;
      v12 = *(STRSAFE_LPWSTR **)(*((_QWORD *)this + 54) + 8 * v8);
      if ( !v12 )
      {
        LODWORD(v8) = v8 + 1;
        goto LABEL_9;
      }
      v7 = _AllocString<CTLocalAllocPolicy>(v11, v10, a2[v8], v12);
      v13 = *(_QWORD *)(*((_QWORD *)this + 54) + 8 * v8);
      v8 = (unsigned int)(v8 + 1);
      *(_DWORD *)(v13 + 8) = 0;
      if ( v7 < 0 )
        break;
    }
  }
  else
  {
    LODWORD(v8) = 0;
LABEL_9:
    v7 = -2147024882;
  }
  result = (unsigned int)v7;
  *((_DWORD *)this + 110) = v8;
  return result;
}
