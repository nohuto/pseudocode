/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCDspObjectBase@@UIDeviceGraphBuffer@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CDspObjectBase,IDeviceGraphBuffer>::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  GUID *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = (GUID *)CoTaskMemAlloc(0x40uLL);
  if ( !v5 )
  {
    return 2147942414LL;
  }
  *v5 = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  v5[1] = GUID_9c6a5834_bd63_41bc_8ec0_08cce38317b1;
  v5[2] = GUID_00000038_0000_0000_c000_000000000046;
  v5[3] = GUID_babbea14_24f0_4cb6_b006_f02170932429;
  *a2 = 4;
  *a3 = v5;
  return 0LL;
}
