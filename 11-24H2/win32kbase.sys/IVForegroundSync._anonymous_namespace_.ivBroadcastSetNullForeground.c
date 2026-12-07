/*
 * XREFs of IVForegroundSync::_anonymous_namespace_::ivBroadcastSetNullForeground
 * Callers:
 *     ?ivSendForegroundUpdate@IVForegroundSync@@YAXPEAUHWND__@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@@Z
 * Callees:
 *     ??0CIVSerializer@@QEAA@W4IVPacketType@@KK@Z
 *     ??1CIVSerializer@@UEAA@XZ
 *     ?ivrIVBroadcast@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 */

void __fastcall IVForegroundSync::_anonymous_namespace_::ivBroadcastSetNullForeground(
        int a1,
        const struct CONTAINER_ID *a2)
{
  __int64 v4; // r8
  const struct CONTAINER_ID *v5; // r8
  _QWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h]
  int v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = 0;
  CIVSerializer::CIVSerializer((__int64)v6, 10);
  v4 = v7;
  v6[0] = &CIVGenericSerializer::`vftable';
  if ( v7 )
  {
    *(_QWORD *)(v7 + 12) = 0xFFFF8300FFFF8300uLL;
    *(_QWORD *)v4 = 0LL;
    *(_DWORD *)(v4 + 8) = a1;
    v5 = (const struct CONTAINER_ID *)&v8;
    if ( a2 )
    {
      v5 = a2;
    }
    ivrIVBroadcast((const struct CIVSerializer *)v6, 3LL, v5);
  }
  v6[0] = &CIVGenericSerializer::`vftable';
  CIVSerializer::~CIVSerializer((CIVSerializer *)v6);
}
