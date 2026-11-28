/*
 * XREFs of ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x18048A038
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1801A5964 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     HIDA_GetCount @ 0x180221420 (HIDA_GetCount.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilePropSheetPage::_UpdateProgressBar(CFilePropSheetPage *this)
{
  __int64 *v1; // rdi
  __int64 result; // rax
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // r8
  unsigned int Count; // eax

  v1 = (__int64 *)*((_QWORD *)this + 6);
  result = 2147942487LL;
  if ( v1 )
  {
    v4 = *((_DWORD *)this + 330);
    v5 = (unsigned int)(*((_DWORD *)this + 355) + 1);
    *((_DWORD *)this + 355) = v5;
    if ( *((_DWORD *)this + 337) == v4 && *((_DWORD *)this + 338) == *((_DWORD *)this + 331) )
    {
      v6 = *((_QWORD *)this + 161);
      v7 = *v1;
      if ( *((_DWORD *)this + 324) )
      {
        v8 = (unsigned int)(*(_DWORD *)(v6 + 32) + *(_DWORD *)(v6 + 36));
      }
      else
      {
        Count = HIDA_GetCount(*(HGLOBAL *)(v6 + 640));
        v5 = *((unsigned int *)this + 355);
        v8 = Count;
      }
      return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v7 + 64))(v1, v5, v8);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*v1 + 72))(
               v1,
               *((_QWORD *)this + 7),
               *(_QWORD *)(*((_QWORD *)this + 161) + 664LL));
    }
  }
  return result;
}
