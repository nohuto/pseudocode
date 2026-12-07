/*
 * XREFs of DXGKCALLONEXIT__lambda_ba79fcfcec50c3cbcb883a4aee59b6f6___
 * Callers:
 *     ?GetSdrWhiteLevel@@YAJIPEAVADAPTER_DISPLAY@@AEAI@Z
 *     ?PreparePresentIndirect@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAVBLTENTRY@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DXGKCALLONEXIT__lambda_ba79fcfcec50c3cbcb883a4aee59b6f6_(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax

  result = a1;
  *(_OWORD *)a1 = *a2;
  *(_BYTE *)(a1 + 16) = 1;
  return result;
}
