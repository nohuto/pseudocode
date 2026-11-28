/*
 * XREFs of RtlStringExHandleOtherFlagsW @ 0x180137FFC
 * Callers:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800067F0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     RtlStringCbPrintfExW @ 0x1800E862C (RtlStringCbPrintfExW.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall RtlStringExHandleOtherFlagsW(_WORD *a1, size_t a2, __int64 a3, _QWORD *a4, size_t *a5, __int16 a6)
{
  size_t v6; // rdi
  _WORD *v10; // rcx

  v6 = a2 >> 1;
  if ( a2 >> 1 && (a6 & 0x1000) != 0 )
  {
    *a4 = a1;
    *a1 = 0;
    *a5 = v6;
  }
  if ( (a6 & 0x400) == 0 )
  {
LABEL_7:
    if ( !v6 )
      return 0LL;
    goto LABEL_8;
  }
  memset_0(a1, (unsigned __int8)a6, a2);
  if ( !(_BYTE)a6 )
  {
    *a4 = a1;
    *a5 = v6;
    goto LABEL_7;
  }
  if ( !v6 )
    return 0LL;
  *a5 = 1LL;
  v10 = &a1[v6 - 1];
  *a4 = v10;
  *v10 = 0;
LABEL_8:
  if ( (a6 & 0x800) != 0 )
  {
    *a4 = a1;
    *a1 = 0;
    *a5 = v6;
  }
  return 0LL;
}
