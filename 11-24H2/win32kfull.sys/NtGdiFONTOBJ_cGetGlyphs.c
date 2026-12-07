/*
 * XREFs of NtGdiFONTOBJ_cGetGlyphs
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1RFONTTMPOBJ@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?CacheGlyphBits@UMPDOBJ@@QEAAPEAU_GLYPHBITS@@PEAU2@@Z
 *     ?CacheGlyphPath@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU2@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     __security_check_cookie
 *     Feature_1042179385__private_IsEnabledDeviceUsageNoInline
 *     FONTOBJ_cGetGlyphs
 *     memset_0
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiFONTOBJ_cGetGlyphs(__int64 a1, __int64 a2, __int64 a3, int *a4, ULONG64 a5)
{
  int *p_Destination; // rsi
  ULONG v6; // r13d
  int v8; // r15d
  struct _GRETHREAD *CurrentThread; // rax
  struct UMPDOBJ *v10; // rdi
  struct PFT *v11; // r14
  ULONG Glyphs; // ebx
  _DWORD *v13; // rsi
  struct _GLYPHBITS *v14; // rdx
  struct _GLYPHBITS *v15; // rdx
  struct _GLYPHBITS *v16; // rax
  _QWORD *v17; // rdx
  PVOID ppvGlyph; // [rsp+38h] [rbp-120h] BYREF
  void *v20; // [rsp+40h] [rbp-118h] BYREF
  int Destination; // [rsp+48h] [rbp-110h] BYREF
  int v22; // [rsp+50h] [rbp-108h] BYREF
  int *v23; // [rsp+58h] [rbp-100h]
  struct PFT *v24; // [rsp+60h] [rbp-F8h]
  _BYTE v25[32]; // [rsp+70h] [rbp-E8h] BYREF
  struct UMPDOBJ *v26; // [rsp+90h] [rbp-C8h]
  struct _GLYPHBITS *v27; // [rsp+E0h] [rbp-78h] BYREF
  int v28; // [rsp+E8h] [rbp-70h]
  int v29; // [rsp+ECh] [rbp-6Ch]
  int v30; // [rsp+F0h] [rbp-68h]
  int v31; // [rsp+F4h] [rbp-64h]
  int v32; // [rsp+F8h] [rbp-60h]
  int v33; // [rsp+FCh] [rbp-5Ch]
  __int128 v34; // [rsp+100h] [rbp-58h]
  __int128 v35; // [rsp+110h] [rbp-48h]

  p_Destination = a4;
  v6 = a2;
  v8 = a2;
  v22 = a2;
  v23 = a4;
  ppvGlyph = 0LL;
  Destination = 0;
  CurrentThread = GreGetCurrentThread(a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v25, CurrentThread);
  v10 = v26;
  v20 = v26;
  if ( !v26
    || (v11 = (struct PFT *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>((__int64)v26, a1), (v24 = v11) == 0LL)
    || (unsigned int)(v8 - 1) > 1 )
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v25);
    return 0LL;
  }
  if ( p_Destination )
  {
    if ( (unsigned __int64)p_Destination >= MmUserProbeAddress )
    {
      p_Destination = (int *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, p_Destination, 4uLL);
    p_Destination = &Destination;
    v23 = &Destination;
  }
  PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)&v22, v11);
  UMPDAcquireRFONTSem((struct RFONTOBJ *)&v22, v10, 0, 0, 0LL);
  Glyphs = FONTOBJ_cGetGlyphs((FONTOBJ *)v11, v6, 1u, (HGLYPH *)p_Destination, &ppvGlyph);
  if ( Glyphs == 1 )
  {
    v13 = ppvGlyph;
    if ( (unsigned int)Feature_1042179385__private_IsEnabledDeviceUsageNoInline() )
    {
      memset_0(&v27, 0, 0x40uLL);
      v28 = v13[2];
      v29 = v13[3];
      v30 = v13[4];
      v31 = v13[5];
      v32 = v13[6];
      v33 = v13[7];
      v34 = *((_OWORD *)v13 + 2);
      v35 = *((_OWORD *)v13 + 3);
      v14 = *(struct _GLYPHBITS **)v13;
      if ( *(_QWORD *)v13 )
      {
        if ( v8 == 1 )
        {
          v27 = UMPDOBJ::CacheGlyphBits((char **)v10, v14);
          Glyphs = v27 != 0LL;
        }
        else
        {
          v27 = (struct _GLYPHBITS *)UMPDOBJ::CacheGlyphPath(v10, (struct _PATHOBJ *)v14);
          Glyphs = v27 != 0LL;
        }
      }
      if ( !Glyphs )
      {
        goto LABEL_24;
      }
      v20 = &v27;
      if ( (unsigned int)UMPDOBJ::ThunkMemBlock(v10, (const void **)&v20, 0x40u) )
      {
        ppvGlyph = v20;
        goto LABEL_24;
      }
    }
    else if ( (unsigned int)UMPDOBJ::ThunkMemBlock(v10, (const void **)&ppvGlyph, 0x40u) )
    {
      v15 = *(struct _GLYPHBITS **)v13;
      if ( *(_QWORD *)v13 )
      {
        if ( v8 == 1 )
        {
          v16 = UMPDOBJ::CacheGlyphBits((char **)v10, v15);
        }
        else
        {
          v16 = (struct _GLYPHBITS *)UMPDOBJ::CacheGlyphPath(v10, (struct _PATHOBJ *)v15);
        }
        *(_QWORD *)ppvGlyph = v16;
        Glyphs = v16 != 0LL;
      }
      goto LABEL_24;
    }
    Glyphs = 0;
  }
LABEL_24:
  UMPDReleaseRFONTSem((struct RFONTOBJ *)&v22, v10, 0LL, 0LL, 0LL);
  if ( Glyphs )
  {
    v17 = (_QWORD *)a5;
    if ( a5 >= MmUserProbeAddress )
    {
      v17 = (_QWORD *)MmUserProbeAddress;
    }
    *v17 = ppvGlyph;
  }
  RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)&v22);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v25);
  return Glyphs;
}
