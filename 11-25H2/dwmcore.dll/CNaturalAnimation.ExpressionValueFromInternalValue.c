/*
 * XREFs of ?ExpressionValueFromInternalValue@CNaturalAnimation@@AEAAXTInternalValue@1@PEAVCExpressionValue@@@Z
 * Callers:
 *     ?GetProperty@CNaturalAnimation@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?ProcessSetBindingBroken@CNaturalAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CNaturalAnimation::ExpressionValueFromInternalValue(__int64 a1, unsigned int *a2, __int64 a3)
{
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  CPolygonBuilder *v9; // rax
  __int64 result; // rax
  __int64 v11; // xmm0_8
  _OWORD v12[4]; // [rsp+20h] [rbp-58h] BYREF
  CPolygonBuilder *v13; // [rsp+60h] [rbp-18h] BYREF
  int v14; // [rsp+68h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+0h]
  CPolygonBuilder *v16; // [rsp+80h] [rbp+8h] BYREF

  memset_0(v12, 0, sizeof(v12));
  v6 = v12[1];
  v14 = 0;
  v13 = 0LL;
  *(_OWORD *)a3 = v12[0];
  v7 = v12[2];
  *(_OWORD *)(a3 + 16) = v6;
  v8 = v12[3];
  *(_OWORD *)(a3 + 32) = v7;
  *(_OWORD *)(a3 + 48) = v8;
  v9 = *(CPolygonBuilder **)(a3 + 64);
  *(_QWORD *)(a3 + 64) = 0LL;
  v16 = v9;
  Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v16);
  *(_DWORD *)(a3 + 72) = 0;
  Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v13);
  result = *(unsigned int *)(a1 + 160);
  switch ( (_DWORD)result )
  {
    case 0x34:
      v11 = *(_QWORD *)a2;
      *(_DWORD *)(a3 + 72) = 52;
      result = a2[2];
      *(_QWORD *)a3 = v11;
      *(_DWORD *)(a3 + 8) = result;
      break;
    case 0x12:
      result = *a2;
      *(_DWORD *)a3 = result;
      *(_DWORD *)(a3 + 72) = 18;
      break;
    case 0x23:
      *(_QWORD *)a3 = *(_QWORD *)a2;
      *(_DWORD *)(a3 + 72) = 35;
      break;
    default:
      ModuleFailFastForHRESULT(0x80004005, retaddr);
  }
  return result;
}
