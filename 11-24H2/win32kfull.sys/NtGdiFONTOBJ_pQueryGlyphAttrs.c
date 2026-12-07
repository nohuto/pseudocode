/*
 * XREFs of NtGdiFONTOBJ_pQueryGlyphAttrs
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1RFONTTMPOBJ@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     __security_check_cookie
 *     Feature_1355787579__private_IsEnabledDeviceUsageNoInline
 *     FONTOBJ_pQueryGlyphAttrs
 *     memmove
 */

char *__fastcall NtGdiFONTOBJ_pQueryGlyphAttrs(__int64 a1, __int64 a2)
{
  ULONG v2; // r14d
  struct _GRETHREAD *CurrentThread; // rax
  struct UMPDOBJ *v5; // rdi
  struct PFT *v6; // rsi
  char *v8; // rbx
  PFD_GLYPHATTR GlyphAttrs; // rax
  PFD_GLYPHATTR v10; // r14
  unsigned int cjThis; // esi
  char *v12; // rax
  _BYTE v13[16]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-A8h] BYREF
  struct UMPDOBJ *v15; // [rsp+60h] [rbp-88h]
  __int64 v16; // [rsp+B0h] [rbp-38h] BYREF
  int v17; // [rsp+B8h] [rbp-30h]

  v2 = a2;
  CurrentThread = GreGetCurrentThread(a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v14, CurrentThread);
  v5 = v15;
  v16 = (__int64)v15;
  if ( !v15 )
  {
    goto LABEL_6;
  }
  v6 = (struct PFT *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>((__int64)v15, a1);
  if ( !v6 )
  {
    goto LABEL_6;
  }
  if ( (unsigned int)Feature_1355787579__private_IsEnabledDeviceUsageNoInline() && v2 > 1 )
  {
    v16 = 62352767LL;
    v17 = 0;
    RtlLogUnexpectedCodepath((__int64)&v16);
LABEL_6:
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v14);
    return 0LL;
  }
  v8 = 0LL;
  if ( *((_QWORD *)v5 + 44) )
  {
    v8 = (char *)*((_QWORD *)v5 + 44);
  }
  else
  {
    PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v13, v6);
    UMPDAcquireRFONTSem((struct RFONTOBJ *)v13, v5, 0, 0, 0LL);
    GlyphAttrs = FONTOBJ_pQueryGlyphAttrs((FONTOBJ *)v6, v2);
    v10 = GlyphAttrs;
    if ( GlyphAttrs )
    {
      cjThis = GlyphAttrs->cjThis;
      v12 = UMPDOBJ::_AllocUserMem(v5, GlyphAttrs->cjThis, 0);
      v8 = v12;
      if ( v12 )
      {
        memmove(v12, v10, cjThis);
        *((_QWORD *)v5 + 44) = v8;
      }
    }
    UMPDReleaseRFONTSem((struct RFONTOBJ *)v13, v5, 0LL, 0LL, 0LL);
    RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)v13);
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v14);
  return v8;
}
