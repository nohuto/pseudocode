/*
 * XREFs of _lambda_c135c7e7439fe68344555637e9159d17_::_lambda_c135c7e7439fe68344555637e9159d17_
 * Callers:
 *     ?AugmentOEMSpeechProcessingSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_c135c7e7439fe68344555637e9159d17_::_lambda_c135c7e7439fe68344555637e9159d17_(
        __int64 a1,
        __int64 a2,
        struct _tagpropertykey *a3,
        __int64 a4,
        _OWORD *a5,
        struct _GUID *a6,
        _OWORD *a7,
        _OWORD *a8)
{
  DWORD pid; // eax
  GUID fmtid; // xmm0
  __int128 v10; // xmm1
  int v11; // eax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  __int128 v15; // xmm1
  __int64 result; // rax

  pid = a3->pid;
  fmtid = a3->fmtid;
  *(_QWORD *)a1 = a2;
  v10 = *(_OWORD *)(a4 + 16);
  *(GUID *)(a1 + 8) = fmtid;
  *(_DWORD *)(a1 + 24) = pid;
  v11 = *(_DWORD *)(a4 + 64);
  *(_OWORD *)(a1 + 28) = *(_OWORD *)a4;
  v12 = *(_OWORD *)(a4 + 32);
  *(_OWORD *)(a1 + 44) = v10;
  v13 = *(_OWORD *)(a4 + 48);
  *(_OWORD *)(a1 + 60) = v12;
  *(_OWORD *)(a1 + 76) = v13;
  *(_DWORD *)(a1 + 92) = v11;
  *(_OWORD *)(a1 + 96) = *a5;
  *(_DWORD *)(a1 + 112) = a6->Data1;
  v14 = a7[1];
  *(_OWORD *)(a1 + 120) = *a7;
  *(_OWORD *)(a1 + 136) = v14;
  v15 = a8[1];
  result = a1;
  *(_OWORD *)(a1 + 152) = *a8;
  *(_OWORD *)(a1 + 168) = v15;
  return result;
}
