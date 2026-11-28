/*
 * XREFs of ?RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnumeratorListener@@@Z @ 0x1802FFC60
 * Callers:
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEAPEAVProjectCharmSession@@@Z @ 0x1802FCD1C (--$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     WPP_SF_ @ 0x18016C96C (WPP_SF_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::RuntimeClassInitialize(
        AvailableMiracastDeviceEnumerator *this,
        struct IAvailableMiracastDeviceEnumeratorListener *a2)
{
  _QWORD *v4; // rsi
  HRESULT Instance; // edi
  __int64 v6; // rcx
  _QWORD v8[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v9; // [rsp+48h] [rbp-C0h]
  int v10; // [rsp+4Ch] [rbp-BCh]
  _DWORD v11[3]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v12[532]; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v13; // [rsp+288h] [rbp+180h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
  }
  if ( *((struct IAvailableMiracastDeviceEnumeratorListener **)this + 13) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IAvailableMiracastDeviceEnumeratorListener *))(*(_QWORD *)a2 + 8LL))(a2);
    v13 = *((_QWORD *)this + 13);
    *((_QWORD *)this + 13) = a2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  }
  v4 = (_QWORD *)((char *)this + 112);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 14);
  Instance = CoCreateInstance(
               &GUID_022ba4be_26c9_495b_8829_1cdd5946720c,
               0LL,
               1u,
               &GUID_b9b4a649_f323_4214_afff_2db147d15ae1,
               (LPVOID *)this + 14);
  if ( Instance < 0 )
    goto LABEL_12;
  memset_0(v12, 0, 0x208uLL);
  v6 = *v4;
  v11[2] = 0;
  v10 = 0;
  v9 = 0;
  v8[1] = 0LL;
  v11[0] = 1;
  v11[1] = 7;
  v8[0] = 1LL;
  Instance = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD *))(*(_QWORD *)v6 + 24LL))(v6, v11, v8);
  if ( Instance < 0
    || (Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v4 + 40LL))(
                     *v4,
                     ((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                     (char *)this + 124),
        *((_BYTE *)this + 128) = Instance >= 0,
        Instance < 0) )
  {
LABEL_12:
    (*(void (__fastcall **)(AvailableMiracastDeviceEnumerator *))(*(_QWORD *)this + 24LL))(this);
  }
  return (unsigned int)Instance;
}
