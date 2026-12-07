/*
 * XREFs of HUBDTX_GetProductIdStringDescriptorUsingControlTransfer
 * Callers:
 *     HUBDSM_QueryingLanguageSpecificProductIdString
 * Callees:
 *     HUBDTX_GetDescriptor
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDTX_GetProductIdStringDescriptorUsingControlTransfer(__int64 a1)
{
  char v1; // di
  int v3; // edx
  void *v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int16 v7; // [rsp+28h] [rbp-20h]

  v1 = *(_BYTE *)(a1 + 2011);
  v3 = -1073741637;
  if ( !v1 && (*(_DWORD *)(a1 + 1652) & 1) != 0 )
  {
    goto LABEL_6;
  }
  v4 = *(void **)(a1 + 2040);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'd3HU');
  }
  v7 = *(_WORD *)(a1 + 2048);
  *(_QWORD *)(a1 + 2040) = 0LL;
  result = HUBDTX_GetDescriptor(a1, a1 + 1740, 255, 3, v1, v7);
  v3 = result;
  if ( (int)result < 0 )
  {
LABEL_6:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v6) = v3;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x41u,
        &WPP_7c6c147431683652fa9b9381cf549126_Traceguids,
        v6);
    }
    return HUBSM_AddEvent(a1 + 512, 4004);
  }
  return result;
}
