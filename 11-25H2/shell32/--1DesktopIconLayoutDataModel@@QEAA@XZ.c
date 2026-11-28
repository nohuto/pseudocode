/*
 * XREFs of ??1DesktopIconLayoutDataModel@@QEAA@XZ @ 0x180472310
 * Callers:
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x180472354 (--1IconLayoutEngine@@QEAA@XZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall DesktopIconLayoutDataModel::~DesktopIconLayoutDataModel(DesktopIconLayoutDataModel *this)
{
  void *v2; // rcx
  unsigned int v3; // edx

  *(_QWORD *)this = &DesktopIconLayoutDataModel::`vftable';
  v2 = (void *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v2 )
    CZeroInitNew::operator delete(v2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)this + 13);
  DesktopDictionary::~DesktopDictionary((DesktopIconLayoutDataModel *)((char *)this + 8), v3);
}
