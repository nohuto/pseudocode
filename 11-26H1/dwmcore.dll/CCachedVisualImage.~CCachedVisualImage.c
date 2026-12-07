/*
 * XREFs of ??1CCachedVisualImage@@MEAA@XZ
 * Callers:
 *     ??1CBackdropVisualImage@@UEAA@XZ
 *     ??_ECCachedVisualImage@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@0@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1COcclusionContext@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CCachedVisualImage::~CCachedVisualImage(CCachedVisualImage *this)
{
  __int64 v1; // r8
  __int64 v3; // rcx
  unsigned int v4; // edx
  __int64 v5; // r9
  CCachedVisualImage::CCachedTarget **v6; // rcx
  __int64 v7; // rdx

  v1 = *((_QWORD *)this + 3);
  *(_QWORD *)this = &CCachedVisualImage::`vftable'{for `CResource'};
  *((_QWORD *)this + 9) = &CBackdropVisualImage::`vftable'{for `IBitmapResource'};
  *((_QWORD *)this + 10) = &CBackdropVisualImage::`vftable'{for `IBitmapRealization'};
  *((_QWORD *)this + 11) = &CCachedVisualImage::`vftable'{for `IDeviceResourceNotify'};
  v3 = 0LL;
  v4 = *(_DWORD *)(v1 + 5968);
  v5 = *(_QWORD *)(v1 + 5944);
  if ( v4 )
  {
    do
    {
      if ( this == *(CCachedVisualImage **)(v5 + 8 * v3) )
      {
        break;
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < v4 );
  }
  if ( (unsigned int)v3 < v4 )
  {
    if ( (unsigned int)v3 < v4 - 1 )
    {
      do
      {
        v7 = (unsigned int)(v3 + 1);
        *(_QWORD *)(v5 + 8 * v3) = *(_QWORD *)(v5 + 8 * v7);
        v3 = v7;
      }
      while ( (unsigned int)v7 < *(_DWORD *)(v1 + 5968) - 1 );
    }
    --*(_DWORD *)(v1 + 5968);
  }
  operator delete(*((void **)this + 18));
  COcclusionContext::~COcclusionContext((CCachedVisualImage *)((char *)this + 192));
  v6 = (CCachedVisualImage::CCachedTarget **)*((_QWORD *)this + 21);
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<CCachedVisualImage::CCachedTarget>>>(
      v6,
      *((CCachedVisualImage::CCachedTarget ***)this + 22));
    std::_Deallocate<16>(
      *((void **)this + 21),
      (*((_QWORD *)this + 23) - *((_QWORD *)this + 21)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
    *((_QWORD *)this + 23) = 0LL;
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 20);
  CResource::~CResource(this);
}
