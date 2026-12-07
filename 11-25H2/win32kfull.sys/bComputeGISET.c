/*
 * XREFs of ?bComputeGISET@@YAHPEAU_IFIMETRICS@@PEAVPFE@@PEAPEAU_GISET@@@Z
 * Callers:
 *     ?bInit@PFEMEMOBJ@@QEAAHPEAVPFF@@KPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@2HPEAU_UNIVERSAL_FONT_ID@@H@Z
 * Callees:
 *     ??0UmfdClientSideFileViewMapper@@QEAA@AEAVPFFOBJ@@@Z
 *     ??1UmfdClientSideFileViewMapper@@QEAA@XZ
 *     ?cComputeGISET@@YAKPEBGKPEAU_GISET@@K@Z
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 *     ?UmfdIsUmfdTrueTypePff@@YA_NPEBVPFF@@@Z
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 */

__int64 __fastcall bComputeGISET(struct _IFIMETRICS *a1, struct PFE *a2, struct _GISET **a3)
{
  unsigned int v5; // esi
  _WORD *v6; // rdx
  char IsUmfdTrueTypePff; // r15
  struct _FD_GLYPHSET *v8; // rbx
  PTRDIFF dpwszFamilyName; // edi
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  ULONG v12; // r8d
  char *v13; // r14
  unsigned int cGlyphsSupported; // r9d
  __int64 v15; // rdx
  int v16; // ebp
  char *v17; // r8
  struct _GISET *v18; // rax
  struct _GISET *v19; // rdi
  HGLYPH *phg; // rcx
  __int64 cGlyphs; // r9
  HGLYPH *v23; // r9
  __int64 v24; // rax
  WCHAR wcLow; // ax
  WCHAR v26; // cx
  __int64 v27; // rdx
  const struct PFF *v28; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v29[2]; // [rsp+30h] [rbp-48h] BYREF
  int v30; // [rsp+40h] [rbp-38h]
  __int64 *v31; // [rsp+88h] [rbp+10h] BYREF

  v31 = (__int64 *)a2;
  *a3 = 0LL;
  v5 = 1;
  v28 = *(const struct PFF **)a2;
  IsUmfdTrueTypePff = UmfdIsUmfdTrueTypePff(v28, (__int64)a2);
  if ( IsUmfdTrueTypePff )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = PFEOBJ::pfdg((PFEOBJ *)&v31, (__int64)v6);
    if ( !v8 )
    {
      UmfdClientSideFileViewMapper::UmfdClientSideFileViewMapper(
        (UmfdClientSideFileViewMapper *)v29,
        (struct PFFOBJ *)&v28);
      if ( v30 == *(_DWORD *)(v29[0] + 36LL) )
      {
        v8 = PFEOBJ::pfdg((PFEOBJ *)&v31, v27);
      }
      UmfdClientSideFileViewMapper::~UmfdClientSideFileViewMapper((UmfdClientSideFileViewMapper *)v29);
      if ( !v8 )
      {
        return 0LL;
      }
    }
    if ( (v8->flAccel & 6) == 0 )
    {
      goto LABEL_24;
    }
  }
  dpwszFamilyName = 0;
  if ( a1->cjIfiExtra > 8 )
  {
    dpwszFamilyName = a1[1].dpwszFamilyName;
  }
  if ( !IsUmfdTrueTypePff )
  {
    if ( !dpwszFamilyName )
    {
      v10 = 2LL * v8->cGlyphsSupported;
      if ( v10 <= 0xFFFFFFFF )
      {
        if ( (_DWORD)v10 )
        {
          v11 = Win32AllocPoolZInit((unsigned int)v10, 1936484167LL);
          v6 = (_WORD *)v11;
          if ( v11 )
          {
            v12 = 0;
            v13 = (char *)v11;
            while ( v12 < v8->cRuns )
            {
              phg = v8->awcrun[v12].phg;
              cGlyphs = v8->awcrun[v12].cGlyphs;
              if ( phg )
              {
                v23 = &phg[cGlyphs];
                while ( phg < v23 )
                {
                  *v6++ = *(_WORD *)phg++;
                }
              }
              else
              {
                if ( !(_WORD)cGlyphs )
                {
                  goto LABEL_20;
                }
                wcLow = v8->awcrun[v12].wcLow;
                v26 = cGlyphs + wcLow - 1;
                while ( wcLow <= v26 )
                {
                  *v6 = wcLow++;
                }
              }
              ++v12;
            }
            qsort(v13, v8->cGlyphsSupported, 2uLL, CompareRoutine);
            cGlyphsSupported = v8->cGlyphsSupported;
            LODWORD(v15) = 0;
            v16 = 0;
            if ( cGlyphsSupported )
            {
              do
              {
                v15 = (unsigned int)(v15 + 1);
                if ( (unsigned int)v15 < cGlyphsSupported )
                {
                  v17 = &v13[2 * v15];
                  do
                  {
                    if ( *(unsigned __int16 *)v17 - *(unsigned __int16 *)&v13[2 * (unsigned int)(v15 - 1)] > 1 )
                    {
                      break;
                    }
                    LODWORD(v15) = v15 + 1;
                    v17 += 2;
                  }
                  while ( (unsigned int)v15 < cGlyphsSupported );
                }
                ++v16;
              }
              while ( (unsigned int)v15 < cGlyphsSupported );
            }
            if ( 4 * v16 == -8
              || (v18 = (struct _GISET *)Win32AllocPoolZInit((unsigned int)(4 * v16 + 8), 1936484167LL),
                  (v19 = v18) == 0LL) )
            {
LABEL_20:
              v5 = 0;
              goto LABEL_21;
            }
            cComputeGISET((const unsigned __int16 *)v13, v8->cGlyphsSupported, v18, v16);
            *a3 = v19;
LABEL_21:
            Win32FreePool(v13);
LABEL_23:
            if ( IsUmfdTrueTypePff )
            {
              return v5;
            }
LABEL_24:
            PFEOBJ::vFreepfdg(&v31, (__int64)v6);
            return v5;
          }
        }
      }
      goto LABEL_22;
    }
LABEL_32:
    v24 = Win32AllocPoolZInit(12LL, 1936484167LL);
    if ( v24 )
    {
      *(_DWORD *)v24 = dpwszFamilyName;
      *(_DWORD *)(v24 + 4) = 1;
      *(_WORD *)(v24 + 8) = 0;
      *(_WORD *)(v24 + 10) = dpwszFamilyName;
      *a3 = (struct _GISET *)v24;
      goto LABEL_23;
    }
LABEL_22:
    v5 = 0;
    goto LABEL_23;
  }
  if ( dpwszFamilyName )
  {
    goto LABEL_32;
  }
  return 0LL;
}
