/*
 * XREFs of ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1800CE26C
 * Callers:
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1800CD6A4 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800CE080 (-s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?QueryContinueDrag@CDropSource@@UEAAJHK@Z @ 0x1800CE210 (-QueryContinueDrag@CDropSource@@UEAAJHK@Z.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1800F5AC0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801775C8 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801E3D54 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1801E43A8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     wil::details::lambda_call__lambda_445cf72e4b48937957abe386c009d5da___::_lambda_call__lambda_445cf72e4b48937957abe386c009d5da___ @ 0x18028B788 (wil--details--lambda_call__lambda_445cf72e4b48937957abe386c009d5da___--_lambda_call__lambda_445c.c)
 *     ?CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z @ 0x18028BB58 (-CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z.c)
 *     ?ComputeDragImage@CDragDropHelper@@CAJPEAX@Z @ 0x18028BC34 (-ComputeDragImage@CDragDropHelper@@CAJPEAX@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18028D800 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z @ 0x18028DC30 (-QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z.c)
 *     StoreComputedDragImage @ 0x18028EBE0 (StoreComputedDragImage.c)
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x18028F868 (-_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x18028FDE0 (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x1800CE2BC (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

int __fastcall DataObj_SetDWORDOpt(struct IDataObject *a1, unsigned int a2, int a3)
{
  int v4; // [rsp+20h] [rbp-28h]
  int v5; // [rsp+30h] [rbp-18h] BYREF

  if ( !a1 )
    return -2147024809;
  v5 = a3;
  return DataObj_SetBlobWithIndex(a1, a2, &v5, 4u, v4);
}
