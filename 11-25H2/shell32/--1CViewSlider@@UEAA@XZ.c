/*
 * XREFs of ??1CViewSlider@@UEAA@XZ @ 0x180367C08
 * Callers:
 *     ??_GCViewSlider@@UEAAPEAXI@Z @ 0x1803680A0 (--_GCViewSlider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ImageList_Destroy @ 0x180069FD8 (ImageList_Destroy.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CViewSlider::~CViewSlider(CViewSlider *this)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx
  void *v4; // rcx
  HIMAGELIST *v5; // rdi
  __int64 v6; // rsi
  GUID v7; // [rsp+40h] [rbp-28h] BYREF

  *(_QWORD *)this = &CViewSlider::`vftable';
  v2 = (__int64 *)((char *)this + 272);
  v3 = *((_QWORD *)this + 34);
  if ( v3 )
  {
    v7 = PROPID_ACC_VALUEMAP;
    (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, GUID *, int))(*(_QWORD *)v3 + 72LL))(
      v3,
      *((_QWORD *)this + 7),
      4294967292LL,
      0LL,
      &v7,
      1);
    SafeRelease<IViewSettings>(v2);
  }
  v4 = (void *)*((_QWORD *)this + 24);
  if ( v4 )
    CloseThemeData(v4);
  v5 = (HIMAGELIST *)((char *)this + 128);
  v6 = 8LL;
  do
  {
    if ( *v5 )
    {
      ImageList_Destroy(*v5);
      *v5 = 0LL;
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  SafeRelease<IViewSettings>((__int64 *)this + 2);
}
