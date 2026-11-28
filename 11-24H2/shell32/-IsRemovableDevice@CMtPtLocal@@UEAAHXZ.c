/*
 * XREFs of ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x1800D9F30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x1800AA2C4 (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D9E74 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::IsRemovableDevice(CMtPtLocal *this)
{
  __int64 v1; // r9
  unsigned int v2; // ebx
  __int64 v4; // r9
  __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int16 *v9; // rdx
  unsigned __int16 v10; // ax
  unsigned __int16 *v11; // rax
  const WCHAR *v13; // rax
  bool v14; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v15[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = *((_QWORD *)this + 72);
  v2 = 0;
  v14 = 0;
  if ( v1 )
  {
    v4 = *(_QWORD *)(v1 + 8);
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(v4 + 2 * v5) );
    v6 = v5 - 1;
    if ( v6 > 0x7FFFFFFE )
    {
      v15[0] = 0;
    }
    else
    {
      v7 = 260LL;
      v8 = v4 - (_QWORD)v15;
      v9 = v15;
      do
      {
        if ( !(v6 + v7 - 260) )
          break;
        v10 = *(unsigned __int16 *)((char *)v9 + v8);
        if ( !v10 )
          break;
        *v9++ = v10;
        --v7;
      }
      while ( v7 );
      v11 = v9 - 1;
      if ( v7 )
        v11 = v9;
      *v11 = 0;
      if ( v7 && (int)GetRemovableStateFromVolumePath(v15, &v14) >= 0 )
        return v14;
    }
  }
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    return (*(_DWORD *)(*((_QWORD *)this + 72) + 40LL) >> 26) & 1;
  }
  else
  {
    v13 = (const WCHAR *)(*(__int64 (**)(void))(*(_QWORD *)this + 568LL))();
    LOBYTE(v2) = GetDriveTypeW(v13) == 2;
  }
  return v2;
}
