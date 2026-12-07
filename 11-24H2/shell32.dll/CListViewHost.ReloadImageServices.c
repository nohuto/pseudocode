/*
 * XREFs of ?ReloadImageServices@CListViewHost@@AEAAJXZ
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 * Callees:
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ
 *     ?AdviseOnImagesChangedPerWorkAreas@CListViewHost@@AEAAJXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_f905301d7fd86e79c9cb35f44bf9d318___
 */

__int64 __fastcall CListViewHost::ReloadImageServices(CListViewHost *this)
{
  int Object; // edi
  __int64 v4; // rdx
  CListViewHost *v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 117) )
  {
    return 2147942421LL;
  }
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
      v4,
      (__int64)"shell\\shell32\\listviewhost.cpp",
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
  {
    return 0LL;
  }
  v7 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_f905301d7fd86e79c9cb35f44bf9d318___(this, v6);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4376LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v7);
  wil::details::in1diag3::Return_Hr(retaddr, 4675LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v8);
  return v8;
}
