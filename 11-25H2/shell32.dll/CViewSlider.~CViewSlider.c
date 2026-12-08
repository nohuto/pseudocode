/*
 * XREFs of ??1CViewSlider@@UEAA@XZ
 * Callers:
 *     ??_GCViewSlider@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ImageList_Destroy
 */

void __fastcall CViewSlider::~CViewSlider(CViewSlider *this)
{
  IUnknown *v2; // rdi
  __int64 v3; // rcx
  void *v4; // rcx
  HIMAGELIST *v5; // rdi
  __int64 v6; // rsi
  GUID v7; // [rsp+40h] [rbp-28h] BYREF

  *(_QWORD *)this = &CViewSlider::`vftable';
  v2 = (IUnknown *)((char *)this + 272);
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
  {
    CloseThemeData(v4);
  }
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
  SafeRelease<IViewSettings>((IUnknown *)this + 2);
}
