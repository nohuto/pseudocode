/*
 * XREFs of ?GetTriggerMapHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1802FB2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800AE930 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetTriggerMapHash(
        Microsoft::Diagnostics::SyntheticTriggerDef *this)
{
  unsigned __int64 v2; // rdx
  char v4[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v5; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v6; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v7; // [rsp+38h] [rbp-C8h]
  _BYTE v8[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v9; // [rsp+100h] [rbp+0h]
  __int64 v10; // [rsp+160h] [rbp+60h]
  char v11; // [rsp+168h] [rbp+68h]

  if ( !*((_BYTE *)this + 56) )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1802FB3D7LL);
  }
  std::wstring::operator std::wstring_view((_QWORD *)this + 2, &v6);
  v2 = 0LL;
  if ( v7 >= 2 )
    v2 = *(unsigned __int16 *)(v6 + 2 * v7 - 2) | (unsigned __int64)(*(unsigned __int16 *)(v6 + 2 * v7 - 4) << 16);
  v5 = v2;
  v10 = 0LL;
  v11 = 0;
  v9 = 0LL;
  SpookyHash::Update((SpookyHash *)v8, (char *)&v5, 8uLL);
  if ( *((_BYTE *)this + 56) )
  {
    v4[0] = *((_BYTE *)this + 57);
    SpookyHash::Update((SpookyHash *)v8, v4, 1uLL);
  }
  v5 = 0LL;
  v6 = 0LL;
  SpookyHash::Final((SpookyHash *)v8, &v5, &v6);
  return v5;
}
