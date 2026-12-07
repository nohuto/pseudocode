/*
 * XREFs of IsLayerBypassAllowed
 * Callers:
 *     CheckAcceptBypassOnListeningSocket
 * Callees:
 *     __security_check_cookie
 *     BuildEnumConditions
 *     WfpAleMarshalFqbnValue
 *     WfpPoolFree
 *     WfpReportError
 */

__int64 __fastcall IsLayerBypassAllowed(
        unsigned __int16 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        int a10,
        __int64 a11)
{
  __int64 LayerActionFromEnumTemplate; // rbx
  int v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+80h] [rbp-80h] BYREF
  __int128 v18; // [rsp+88h] [rbp-78h] BYREF
  __int128 v19; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v20; // [rsp+A8h] [rbp-58h]
  int v21; // [rsp+B0h] [rbp-50h]
  __int16 v22; // [rsp+B4h] [rbp-4Ch]
  _BYTE v23[272]; // [rsp+C0h] [rbp-40h] BYREF

  v20 = 0LL;
  v17 = 0;
  v21 = 0;
  v22 = 0;
  v18 = 0LL;
  v19 = 0LL;
  if ( !a8 || (LayerActionFromEnumTemplate = WfpAleMarshalFqbnValue(a8, (unsigned int *)&v18)) == 0 )
  {
    BuildEnumConditions(a1, a5, a6, a7, (__int64)&v18, a2, 6, a3, 0, a9, a10, 0, v16, (__int64)v23, &v17);
    v21 = -1;
    v20 = v23;
    HIDWORD(v19) = v17;
    *(_QWORD *)((char *)&v19 + 4) = 0x200000001LL;
    LOWORD(v19) = a1;
    LayerActionFromEnumTemplate = KfdGetLayerActionFromEnumTemplate(a1, (__int64)&v19, a11);
  }
  if ( *((_QWORD *)&v18 + 1) )
  {
    WfpPoolFree((void **)&v18 + 1);
    *((_QWORD *)&v18 + 1) = 0LL;
    LODWORD(v18) = 0;
  }
  if ( LayerActionFromEnumTemplate )
  {
    WfpReportError(LayerActionFromEnumTemplate, "IsLayerBypassAllowed");
  }
  return LayerActionFromEnumTemplate;
}
