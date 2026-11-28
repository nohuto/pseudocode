/*
 * XREFs of ?_GetIsComputingImageCF@@YAGXZ @ 0x18019885C
 * Callers:
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1800193F0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1800302C0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1801987B8 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     wil::details::lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___::_lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___ @ 0x18028F3EC (wil--details--lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___--_lambda_call__lambda_38a6.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x180290AA8 (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z @ 0x180291044 (-s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetIsComputingImageCF(void)
{
  UINT result; // eax

  result = dword_1807471A0;
  if ( !dword_1807471A0 )
  {
    result = RegisterClipboardFormatW(L"IsComputingImage");
    dword_1807471A0 = result;
  }
  return result;
}
