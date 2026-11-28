/*
 * XREFs of ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x180229718
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800BA120 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x180185490 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x18006B000 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A23A8 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800BADF0 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800BAEF8 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800BAF18 (-PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x180180BDC (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x1801C0890 (-SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_f905301d7fd86e79c9cb35f44bf9d318___ @ 0x18046566C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_f905301d7fd86e79c9cb35f44bf9d318__.c)
 *     ?AdviseOnImagesChangedPerWorkAreas@CListViewHost@@AEAAJXZ @ 0x1804677B4 (-AdviseOnImagesChangedPerWorkAreas@CListViewHost@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::ReloadImageServices(CListViewHost *this)
{
  int Object; // edi
  __int64 v4; // rdx
  CListViewHost *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 117) )
    return 2147942421LL;
  CListViewHost::_ReleaseImageServices(this);
  Object = IUnknown_QueryObject(
             *((struct IUnknown **)this + 117),
             &OID_ImageManager,
             &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
             (void **)this + 119);
  if ( Object < 0 )
  {
    v4 = 4656LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Object);
    return (unsigned int)Object;
  }
  Object = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 119) + 144LL))(
             *((_QWORD *)this + 119),
             *((_QWORD *)this + 142),
             (char *)this + 960);
  if ( Object < 0 )
  {
    v4 = 4659LL;
    goto LABEL_5;
  }
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    Object = CListViewHost::PrepareImageManagersPerWorkArea(v5);
    if ( Object < 0 )
    {
      v4 = 4666LL;
      goto LABEL_5;
    }
    Object = CListViewHost::AdviseOnImagesChangedPerWorkAreas(this);
    if ( Object < 0 )
    {
      v4 = 4668LL;
      goto LABEL_5;
    }
  }
  Object = CListViewHost::UpdateImagesPerWorkArea(this);
  if ( Object < 0 )
  {
    v4 = 4670LL;
    goto LABEL_5;
  }
  Object = CListViewHost::SetIconsOnlyPerWorkArea(this, (*((_DWORD *)this + 222) & 8) != 0);
  if ( Object < 0 )
  {
    v4 = 4671LL;
    goto LABEL_5;
  }
  Object = CListViewHost::ResizeImageListsPerWorkArea(this);
  if ( Object < 0 )
  {
    v4 = 4672LL;
    goto LABEL_5;
  }
  if ( (*((_BYTE *)this + 1032) & 0x20) == 0 )
    return 0LL;
  v6 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_f905301d7fd86e79c9cb35f44bf9d318___(this);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1118,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v6);
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x1243, (int)"shell\\shell32\\listviewhost.cpp", (const char *)v7);
  return v7;
}
