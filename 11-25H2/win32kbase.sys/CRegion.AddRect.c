/*
 * XREFs of ?AddRect@CRegion@@UEAAJAEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0RGNCOREMEMOBJ@@QEAA@XZ
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 *     ?RegionCore_bMerge@Win32kRS@@YAHPEAVREGION_CORE@@PEBV2@1E@Z
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     __security_check_cookie
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 */

__int64 __fastcall CRegion::AddRect(CRegion *this, const struct tagRECT *a2)
{
  int v4; // ecx
  unsigned int v5; // edi
  int v7; // ecx
  struct REGION_CORE *v8; // rbx
  __int64 v9; // rdx
  struct REGION_CORE *v10; // rdx
  struct REGION_CORE *v11; // rdx
  const struct REGION_CORE *v12; // r9
  char v13; // al
  Win32kRS *v14; // [rsp+30h] [rbp-30h] BYREF
  struct REGION_CORE *v15; // [rsp+38h] [rbp-28h] BYREF
  int v16[2]; // [rsp+40h] [rbp-20h] BYREF
  struct _RECTL v17; // [rsp+48h] [rbp-18h] BYREF

  if ( a2->left > a2->right || a2->top > a2->bottom )
  {
    return (unsigned int)-1073741811;
  }
  v4 = *((_DWORD *)this + 3);
  v5 = 0;
  if ( !v4 )
  {
    return (unsigned int)CRegion::InitializeFromRect(this, a2);
  }
  v7 = v4 - 1;
  if ( !v7 )
  {
    return v5;
  }
  if ( v7 != 1 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = (struct REGION_CORE *)*((_QWORD *)this + 2);
  *(_QWORD *)v16 = v8;
  RGNCOREMEMOBJ::RGNCOREMEMOBJ((RGNCOREMEMOBJ *)&v15, (__int64)a2);
  RGNCOREMEMOBJ::RGNCOREMEMOBJ((RGNCOREMEMOBJ *)&v14, v9);
  if ( v15 && v14 )
  {
    v17 = (struct _RECTL)*a2;
    RGNCOREOBJ::vSet(&v15, &v17);
    LOBYTE(v12) = 14;
    if ( qword_1402AEA78 )
    {
      v13 = (unsigned int)Win32kRS::RegionCore_bMerge(v14, v8, v15, v12) != 0;
    }
    else
    {
      v13 = RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___(&v14, (Win32kRS **)v16, &v15, 0xEu, &v14);
    }
    if ( v13 )
    {
      *((_QWORD *)this + 2) = v14;
      v14 = v8;
    }
    else
    {
      v5 = -1073741823;
    }
  }
  else
  {
    v5 = -1073741801;
  }
  RGNCOREOBJ::vDeleteRGNCOREOBJ(&v14, v10);
  RGNCOREOBJ::vDeleteRGNCOREOBJ(&v15, v11);
  return v5;
}
