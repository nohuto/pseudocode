/*
 * XREFs of IVContentRectsSync::_anonymous_namespace_::ivSendContentRectsUpdate
 * Callers:
 *     ?ivOnChildPartitionConnected@@YAXPEBXUCONTAINER_ID@@@Z
 *     ?SetContentRects@CContentRects@@SA_NIPEBUtagRECT@@@Z
 * Callees:
 *     ??0CIVSerializer@@QEAA@W4IVPacketType@@KK@Z
 *     ??1CIVSerializer@@UEAA@XZ
 *     ?GetContentRects@CContentRects@@SA_NIPEAUtagRECT@@PEAI@Z
 *     ?ivrIVBroadcast@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     ?ivrIVSend@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 */

void __fastcall IVContentRectsSync::_anonymous_namespace_::ivSendContentRectsUpdate(struct CONTAINER_ID *a1)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-38h] BYREF
  struct tagRECT *v3; // [rsp+30h] [rbp-28h]

  CIVSerializer::CIVSerializer((__int64)v2, 11);
  v2[0] = &CIVGenericSerializer::`vftable';
  if ( v3 )
  {
    CContentRects::GetContentRects(4LL, v3, (unsigned int *)&v3[4]);
    if ( *(_WORD *)a1 || *((_WORD *)a1 + 1) )
    {
      ivrIVSend((const struct CIVSerializer *)v2, 3LL, a1);
    }
    else
    {
      ivrIVBroadcast((const struct CIVSerializer *)v2, 3LL, a1);
    }
  }
  v2[0] = &CIVGenericSerializer::`vftable';
  CIVSerializer::~CIVSerializer((CIVSerializer *)v2);
}
