/*
 * XREFs of ?Query@CPointerDeviceCache@@SAAEBUDEVICE_INFO@@PEAX@Z
 * Callers:
 *     ?_UpdateInteractionOutput@CInteractionContextWrapper@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@PEAUInteractionOutput@@@Z
 *     ?TransformOutput@CInteractionContextWrapper@@AEAAJAEBVCMILMatrix@@AEBUInteractionOutput@@PEAU3@@Z
 *     ?Update@CPointerDeviceCache@@SAAEBUDEVICE_INFO@@PEAVCManipulationFrame@@@Z
 *     ?UpdateMouseWheelParameters@CInteractionContextWrapper@@AEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     _anonymous_namespace_::DecomposeMatrix
 * Callees:
 *     ??$_Try_emplace@AEBQEAX$$V@?$map@PEAXUDEVICE_INFO@@U?$less@PEAX@std@@V?$allocator@U?$pair@QEAXUDEVICE_INFO@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAXUDEVICE_INFO@@@std@@PEAX@std@@_N@1@AEBQEAX@Z
 *     __security_check_cookie
 */

const struct DEVICE_INFO *__fastcall CPointerDeviceCache::Query(char *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax
  char **v4; // rax
  RECT v5; // xmm1
  __int128 v6; // xmm0
  __int64 v7; // [rsp+20h] [rbp-49h] BYREF
  __int64 v8; // [rsp+28h] [rbp-41h]
  RECT v9; // [rsp+30h] [rbp-39h]
  RECT v10; // [rsp+40h] [rbp-29h]
  __int128 v11; // [rsp+50h] [rbp-19h]
  _BYTE v12[12]; // [rsp+60h] [rbp-9h] BYREF
  int v13; // [rsp+6Ch] [rbp+3h]
  RECT displayRect; // [rsp+78h] [rbp+Fh] BYREF
  RECT pointerDeviceRect; // [rsp+88h] [rbp+1Fh] BYREF
  __int128 v16; // [rsp+98h] [rbp+2Fh] BYREF
  __int64 v17; // [rsp+A8h] [rbp+3Fh]

  v7 = (__int64)a1;
  v13 = 0;
  v1 = CPointerDeviceCache::s_deviceCache;
  v2 = *(_QWORD *)(CPointerDeviceCache::s_deviceCache + 8);
  while ( !*(_BYTE *)(v2 + 25) )
  {
    if ( *(_QWORD *)(v2 + 32) < (unsigned __int64)a1 )
    {
      v2 = *(_QWORD *)(v2 + 16);
    }
    else
    {
      v1 = v2;
      v2 = *(_QWORD *)v2;
    }
  }
  if ( *(_BYTE *)(v1 + 25) || (unsigned __int64)a1 < *(_QWORD *)(v1 + 32) )
  {
    v1 = CPointerDeviceCache::s_deviceCache;
  }
  if ( v1 == CPointerDeviceCache::s_deviceCache )
  {
    v17 = 1LL;
    *(_QWORD *)&v16 = 0LL;
    *((_QWORD *)&v16 + 1) = a1;
    displayRect = 0LL;
    pointerDeviceRect = 0LL;
    if ( !a1
      || !GetPointerDeviceRects(a1, &pointerDeviceRect, &displayRect)
      || !(unsigned int)GetPointerDeviceOrientation(v7, (__int64)&v16) )
    {
      LOBYTE(v17) = 0;
    }
    v9 = displayRect;
    v10 = pointerDeviceRect;
    v11 = v16;
    v8 = v17;
    v4 = (char **)std::map<void *,DEVICE_INFO>::_Try_emplace<void * const &,>(
                    (unsigned __int64 *)a1,
                    (__int64)v12,
                    (unsigned __int64 *)&v7);
    v5 = v10;
    a1 = *v4;
    *(RECT *)(a1 + 40) = v9;
    v6 = v11;
    *(RECT *)(a1 + 56) = v5;
    *(_OWORD *)(a1 + 72) = v6;
    *((_QWORD *)a1 + 11) = v8;
  }
  return (const struct DEVICE_INFO *)(*(_QWORD *)std::map<void *,DEVICE_INFO>::_Try_emplace<void * const &,>(
                                                   (unsigned __int64 *)a1,
                                                   (__int64)v12,
                                                   (unsigned __int64 *)&v7)
                                    + 40LL);
}
