/*
 * XREFs of IsLayerBypassAllowed @ 0x1400DF0A8
 * Callers:
 *     CheckAcceptBypassOnListeningSocket @ 0x14016B5C8 (CheckAcceptBypassOnListeningSocket.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x14008ABF4 (WfpAleMarshalFqbnValue.c)
 *     BuildEnumConditions @ 0x1400E0360 (BuildEnumConditions.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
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
  __int128 v16; // [rsp+88h] [rbp-78h] BYREF
  __int128 v17; // [rsp+98h] [rbp-68h] BYREF
  char *v18; // [rsp+A8h] [rbp-58h]
  int v19; // [rsp+B0h] [rbp-50h]
  __int16 v20; // [rsp+B4h] [rbp-4Ch]
  char v21; // [rsp+C0h] [rbp-40h] BYREF

  v18 = 0LL;
  v19 = 0;
  v20 = 0;
  v16 = 0LL;
  v17 = 0LL;
  if ( !a8 || (LayerActionFromEnumTemplate = WfpAleMarshalFqbnValue(a8, (unsigned int *)&v16)) == 0 )
  {
    BuildEnumConditions(a1, a5, a6, a7, (__int64)&v16, a2, 6, a3, 0, a9, a10, 0);
    v19 = -1;
    v18 = &v21;
    HIDWORD(v17) = 0;
    *(_QWORD *)((char *)&v17 + 4) = 0x200000001LL;
    LOWORD(v17) = a1;
    LayerActionFromEnumTemplate = KfdGetLayerActionFromEnumTemplate(a1, &v17, a11);
  }
  if ( *((_QWORD *)&v16 + 1) )
  {
    WfpPoolFree((void **)&v16 + 1);
    *((_QWORD *)&v16 + 1) = 0LL;
    LODWORD(v16) = 0;
  }
  if ( LayerActionFromEnumTemplate )
    WfpReportError(LayerActionFromEnumTemplate, (int)"IsLayerBypassAllowed");
  return LayerActionFromEnumTemplate;
}
