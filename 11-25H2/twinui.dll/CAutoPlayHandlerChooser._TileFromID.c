/*
 * XREFs of ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z
 * Callers:
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ
 *     ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@Z
 *     ?DoesHandlerExist@CAutoPlayHandlerChooser@@MEAAHPEBG@Z
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct AutoPlayTile *__fastcall CAutoPlayHandlerChooser::_TileFromID(
        CAutoPlayHandlerChooser *this,
        const unsigned __int16 *a2)
{
  struct AutoPlayTile *v2; // rdi
  __int64 *v3; // r13
  unsigned int v4; // r12d
  CAutoPlayHandlerChooser *v5; // rax
  __int64 v6; // rbx
  unsigned __int16 v7; // ax
  __int64 Descendent; // rax
  _DWORD *Children; // rax
  __int64 v10; // rdx
  _DWORD *v11; // r14
  __int64 v12; // rcx
  __int64 v14; // r15
  __int64 i; // rsi
  _QWORD *v16; // rax
  __int64 v17; // rbp
  __int64 v18; // rcx
  int v19; // eax
  int v20; // ebx
  const WCHAR *v21; // r8
  __int64 v22; // [rsp+20h] [rbp-58h] BYREF
  struct AutoPlayTile *v23; // [rsp+28h] [rbp-50h]
  unsigned int v26; // [rsp+90h] [rbp+18h]
  PCWSTR psz2; // [rsp+98h] [rbp+20h] BYREF

  v2 = 0LL;
  v3 = (__int64 *)off_1803D0128;
  v4 = 0;
  v5 = this;
  v26 = 0;
  do
  {
    if ( v2 )
    {
      return v2;
    }
    v6 = *((_QWORD *)v5 + 29);
    v7 = StrToID(*v3);
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    if ( !Descendent )
    {
      goto LABEL_7;
    }
    v22 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, (__int64)&v22);
    v11 = Children;
    if ( !Children )
    {
      goto LABEL_5;
    }
    v14 = *Children & 0xFFFFFFF;
    if ( (*Children & 0xFFFFFFF) == 0 )
    {
      goto LABEL_5;
    }
    for ( i = 0LL; i < v14; ++i )
    {
      v23 = v2;
      if ( v2 )
      {
        break;
      }
      v16 = v11 + 2;
      if ( (*v11 & 0x10000000) != 0 )
      {
        v16 = (_QWORD *)*v16;
      }
      v17 = v16[i];
      if ( !v17 )
      {
        continue;
      }
      psz2 = 0LL;
      v18 = *(_QWORD *)(v17 + 384);
      if ( v18 )
      {
        v19 = (*(__int64 (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v18 + 32LL))(v18, &psz2);
LABEL_19:
        if ( v19 >= 0 )
        {
          v20 = StrCmpIW(a2, psz2);
          CoTaskMemFree((LPVOID)psz2);
          v2 = (struct AutoPlayTile *)v17;
          if ( v20 )
          {
            v2 = v23;
          }
        }
        continue;
      }
      v21 = *(const WCHAR **)(v17 + 424);
      if ( v21 )
      {
        v19 = _AllocString<CTCoAllocPolicy>(0LL, v10, v21, (HSTRING_HEADER *)&psz2);
        goto LABEL_19;
      }
    }
    v4 = v26;
LABEL_5:
    v12 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      DirectUI::Value::Release(v12);
    }
LABEL_7:
    v5 = this;
    ++v4;
    ++v3;
    v26 = v4;
  }
  while ( v4 < 6 );
  return v2;
}
