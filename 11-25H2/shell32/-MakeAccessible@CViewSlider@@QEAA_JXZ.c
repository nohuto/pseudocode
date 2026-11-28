/*
 * XREFs of ?MakeAccessible@CViewSlider@@QEAA_JXZ @ 0x180368848
 * Callers:
 *     ?SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180369200 (-SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CViewSlider::MakeAccessible(CViewSlider *this)
{
  __int64 result; // rax
  LPVOID *ppv; // rbx
  LPVOID v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  GUID v7; // [rsp+40h] [rbp-228h] BYREF
  WCHAR Buffer[256]; // [rsp+50h] [rbp-218h] BYREF

  LODWORD(result) = 0;
  ppv = (LPVOID *)((char *)this + 272);
  if ( !*((_QWORD *)this + 34) )
  {
    LODWORD(result) = LoadStringW(g_hinst, 0x79B7u, Buffer, 256);
    if ( (int)result >= 0 )
    {
      LODWORD(result) = CoCreateInstance(
                          &CLSID_AccPropServices,
                          0LL,
                          0x15u,
                          &GUID_6e26e776_04f0_495d_80e4_3330352e3169,
                          ppv);
      if ( (int)result >= 0 )
      {
        v4 = *ppv;
        v5 = *(_QWORD *)*ppv;
        v6 = *((_QWORD *)this + 7);
        v7 = PROPID_ACC_VALUEMAP;
        LODWORD(result) = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, GUID *, WCHAR *))(v5 + 56))(
                            v4,
                            v6,
                            4294967292LL,
                            0LL,
                            &v7,
                            Buffer);
      }
    }
  }
  return (int)result;
}
