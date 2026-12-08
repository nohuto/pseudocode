/*
 * XREFs of ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z
 * Callers:
 *     ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ
 *     ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AutoPlayTile::_Init(AutoPlayTile *this, struct IAutoplayHandler *a2, const unsigned __int16 *a3)
{
  __int64 v3; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int inited; // ebx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  LPVOID pv[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int16 *v16; // [rsp+58h] [rbp+28h] BYREF
  unsigned __int16 *v17; // [rsp+68h] [rbp+38h] BYREF

  v3 = *(_QWORD *)a2;
  v17 = 0LL;
  inited = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, unsigned __int16 **))(v3 + 64))(a2, &v17);
  if ( inited >= 0 )
  {
    if ( v17 || (inited = _AllocString<CTCoAllocPolicy>(v8, v7, a3, (HSTRING_HEADER *)&v17), inited >= 0) )
    {
      v10 = *(_QWORD *)a2;
      v16 = 0LL;
      inited = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, unsigned __int16 **))(v10 + 40))(a2, &v16);
      if ( inited >= 0 )
      {
        v11 = *(_QWORD *)a2;
        pv[0] = 0LL;
        if ( (*(int (__fastcall **)(struct IAutoplayHandler *, LPVOID *))(v11 + 48))(a2, pv) >= 0
          || (inited = _AllocString<CTCoAllocPolicy>(v13, v12, &pszDefault, (HSTRING_HEADER *)pv), inited >= 0) )
        {
          inited = AutoPlayTile::InitUI(this, (char *)v17, v16, (const unsigned __int16 *)pv[0]);
          if ( inited >= 0 )
          {
            inited = DirectUI::Element::SetAccName((__int64)this, (__int64)v16);
            if ( inited >= 0 )
            {
              inited = DirectUI::Element::SetID((__int64)this, (__int64)v16);
            }
          }
        }
        CoTaskMemFree(pv[0]);
      }
      CoTaskMemFree(v16);
    }
  }
  CoTaskMemFree(v17);
  return (unsigned int)inited;
}
