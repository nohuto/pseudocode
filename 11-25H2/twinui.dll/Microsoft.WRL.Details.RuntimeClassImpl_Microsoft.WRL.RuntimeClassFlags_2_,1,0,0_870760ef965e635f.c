/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@WCEI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IWindowThumbnail>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  int v6; // eax
  __int64 v7; // r10

  v3 = 0;
  *a3 = 0LL;
  if ( *a2
    || a2[1] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || a2[2] != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || a2[3] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( *a2 == 950506374
      && a2[1] == *(_DWORD *)&GUID_38a79386_a248_440a_a519_4ce1ec3f327c.Data2
      && a2[2] == *(_DWORD *)GUID_38a79386_a248_440a_a519_4ce1ec3f327c.Data4
      && a2[3] == *(_DWORD *)&GUID_38a79386_a248_440a_a519_4ce1ec3f327c.Data4[4] )
    {
      *a3 = a1;
    }
    else if ( *a2 == 1193703573
           && a2[1] == *(_DWORD *)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data2
           && a2[2] == *(_DWORD *)GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data4
           && a2[3] == *(_DWORD *)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data4[4] )
    {
      *a3 = a1 + 24;
    }
    else
    {
      v4 = -2147467262;
      if ( *a2 == -308502780
        && a2[1] == *(_DWORD *)&GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6.Data2
        && a2[2] == *(_DWORD *)GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6.Data4
        && a2[3] == *(_DWORD *)&GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6.Data4[4] )
      {
        *a3 = a1 + 32;
        v6 = 0;
      }
      else
      {
        v6 = -2147467262;
      }
      if ( v6 != -2147467262 )
      {
        v4 = v6;
        goto LABEL_12;
      }
      if ( !InlineIsEqualGUID(a2, &GUID_b790c4a3_2879_4db6_ae1d_f813e83a293f) )
      {
        return v4;
      }
      *a3 = v7;
    }
    v4 = 0;
LABEL_12:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return v4;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return v3;
}
