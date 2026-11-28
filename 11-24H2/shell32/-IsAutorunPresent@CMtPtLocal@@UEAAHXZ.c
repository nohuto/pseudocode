/*
 * XREFs of ?IsAutorunPresent@CMtPtLocal@@UEAAHXZ @ 0x1800DB1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D9E74 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::IsAutorunPresent(CMtPtLocal *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  UINT v4; // esi
  __int64 v5; // rax
  WCHAR *v6; // r8
  __int64 v7; // r10
  __int64 v8; // r9
  WCHAR v9; // ax
  WCHAR *v10; // rax
  __int64 v11; // r8
  WCHAR *v12; // rax
  __int64 v13; // r9
  WCHAR *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  char *v17; // r8
  WCHAR v18; // r9
  WCHAR *v19; // rax
  WCHAR FileName[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    LOBYTE(v2) = (*(_DWORD *)(*(_QWORD *)(v3 + 576) + 56LL) & 0x103) == 3;
  }
  else
  {
    v4 = SetErrorMode(1u);
    v5 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
    v6 = FileName;
    v7 = v5 - (_QWORD)FileName;
    v8 = 260LL;
    do
    {
      if ( v8 == -2147483386 )
        break;
      v9 = *(WCHAR *)((char *)v6 + v7);
      if ( !v9 )
        break;
      *v6++ = v9;
      --v8;
    }
    while ( v8 );
    v10 = v6 - 1;
    if ( v8 )
      v10 = v6;
    *v10 = 0;
    if ( v8 )
    {
      v11 = 260LL;
      v12 = FileName;
      do
      {
        if ( !*v12 )
          break;
        ++v12;
        --v11;
      }
      while ( v11 );
      v13 = (260 - v11) & -(__int64)(v11 != 0);
      if ( v11 )
      {
        v14 = &FileName[v13];
        v15 = 260 - v13;
        if ( 260 != v13 )
        {
          v16 = 2147483646LL;
          v17 = (char *)((char *)L"autorun.inf" - (char *)v14);
          do
          {
            if ( !v16 )
              break;
            v18 = *(WCHAR *)((char *)v14 + (_QWORD)v17);
            if ( !v18 )
              break;
            *v14 = v18;
            --v16;
            ++v14;
            --v15;
          }
          while ( v15 );
        }
        v19 = v14 - 1;
        if ( v15 )
          v19 = v14;
        *v19 = 0;
        if ( v15 && GetFileAttributesW(FileName) != -1 )
          v2 = 1;
      }
    }
    SetErrorMode(v4);
  }
  return v2;
}
