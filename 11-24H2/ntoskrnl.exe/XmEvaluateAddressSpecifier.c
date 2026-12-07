/*
 * XREFs of XmEvaluateAddressSpecifier
 * Callers:
 *     XmBitScanGeneral
 *     XmEffectiveOffset
 *     XmGeneralBitOffset
 *     XmGeneralRegister
 *     XmGroup1General
 *     XmGroup1Immediate
 *     XmGroup2By1
 *     XmGroup2ByByte
 *     XmGroup2ByCL
 *     XmGroup3General
 *     XmGroup45General
 *     XmGroup7General
 *     XmGroup8BitOffset
 *     XmImulImmediate
 *     XmLoadSegment
 *     XmMoveGeneral
 *     XmMoveImmediate
 *     XmMoveSegment
 *     XmMoveXxGeneral
 *     XmPopGeneral
 *     XmSetccByte
 *     XmShiftDouble
 * Callees:
 *     longjmp
 *     x86BiosTranslateAddress
 *     XmEvaluateIndexSpecifier
 *     XmGetCodeByte
 *     XmGetLongImmediate
 *     XmGetRegisterAddress
 *     XmGetWordImmediate
 */

__int64 __fastcall XmEvaluateAddressSpecifier(__int64 a1, int *a2)
{
  unsigned int v3; // esi
  unsigned __int8 CodeByte; // al
  int v6; // ecx
  unsigned int v7; // r8d
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  __int64 result; // rax
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned int v26; // edx
  __int16 v27; // ax
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx
  unsigned int v32; // edx
  unsigned int v33; // edx
  unsigned int v34; // eax
  int v35; // esi
  unsigned int v36; // edx
  unsigned int v37; // edx
  unsigned int v38; // edx
  unsigned int v39; // edx
  unsigned int v40; // edx
  unsigned int v41; // edx
  int LongImmediate; // esi
  int v43; // esi
  int v44; // esi
  int v45; // esi
  int v46; // esi
  int v47; // esi
  unsigned int v48; // edx
  unsigned int v49; // edx
  unsigned int v50; // edx
  unsigned int v51; // edx
  unsigned int v52; // edx
  unsigned int v53; // edx
  unsigned __int16 WordImmediate; // ax
  __int16 v55; // cx
  unsigned __int16 v56; // cx
  char v57; // al
  __int16 v58; // cx
  __int16 v59; // ax
  __int16 v60; // cx
  unsigned __int16 v61; // cx
  char v62; // al
  __int16 v63; // cx
  unsigned int v64; // edx
  unsigned int v65; // edx
  unsigned int v66; // edx
  unsigned int v67; // edx
  unsigned int v68; // edx
  unsigned int v69; // edx
  __int64 v70; // r8
  unsigned int v71; // edx

  v3 = 0;
  CodeByte = XmGetCodeByte(a1);
  *(_BYTE *)(a1 + 142) = 0;
  v6 = CodeByte >> 6;
  v7 = CodeByte & 7;
  *a2 = (CodeByte >> 3) & 7;
  v8 = v7 | (8 * v6);
  if ( *(_BYTE *)(a1 + 137) )
  {
    if ( v8 > 0x10 )
    {
      if ( v8 > 0x18 )
      {
        goto LABEL_4;
      }
      if ( v8 == 24 )
      {
        goto LABEL_10;
      }
      v15 = v8 - 17;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            v18 = v17 - 1;
            if ( v18 )
            {
              v19 = v18 - 1;
              if ( v19 )
              {
                v20 = v19 - 1;
                if ( v20 )
                {
                  if ( v20 != 1 )
                  {
                    goto LABEL_21;
                  }
                  LongImmediate = XmGetLongImmediate(a1);
LABEL_66:
                  v3 = *(_DWORD *)(a1 + 52) + LongImmediate;
                  goto LABEL_21;
                }
                v43 = XmGetLongImmediate(a1);
                goto LABEL_69;
              }
              v44 = XmGetLongImmediate(a1);
              goto LABEL_72;
            }
            goto LABEL_48;
          }
          v45 = XmGetLongImmediate(a1);
LABEL_75:
          v3 = *(_DWORD *)(a1 + 36) + v45;
          goto LABEL_21;
        }
        v46 = XmGetLongImmediate(a1);
        goto LABEL_78;
      }
      v47 = XmGetLongImmediate(a1);
      goto LABEL_81;
    }
    if ( v8 == 16 )
    {
      v35 = XmGetLongImmediate(a1);
    }
    else
    {
      if ( v8 > 8 )
      {
        v36 = v8 - 9;
        if ( v36 )
        {
          v37 = v36 - 1;
          if ( v37 )
          {
            v38 = v37 - 1;
            if ( v38 )
            {
              v39 = v38 - 1;
              if ( v39 )
              {
                v40 = v39 - 1;
                if ( v40 )
                {
                  v41 = v40 - 1;
                  if ( v41 )
                  {
                    if ( v41 != 1 )
                    {
                      goto LABEL_21;
                    }
                    LongImmediate = XmGetCodeByte(a1);
                    goto LABEL_66;
                  }
                  v43 = XmGetCodeByte(a1);
LABEL_69:
                  v3 = *(_DWORD *)(a1 + 48) + v43;
                  goto LABEL_21;
                }
                v44 = XmGetCodeByte(a1);
LABEL_72:
                v3 = *(_DWORD *)(a1 + 44) + v44;
                goto LABEL_106;
              }
              goto LABEL_48;
            }
            v45 = XmGetCodeByte(a1);
            goto LABEL_75;
          }
          v46 = XmGetCodeByte(a1);
LABEL_78:
          v3 = *(_DWORD *)(a1 + 32) + v46;
          goto LABEL_21;
        }
        v47 = XmGetCodeByte(a1);
LABEL_81:
        v3 = *(_DWORD *)(a1 + 28) + v47;
        goto LABEL_21;
      }
      if ( v8 != 8 )
      {
        if ( !v8 )
        {
          v3 = *(_DWORD *)(a1 + 24);
          goto LABEL_21;
        }
        v28 = v8 - 1;
        if ( !v28 )
        {
          v3 = *(_DWORD *)(a1 + 28);
          goto LABEL_21;
        }
        v29 = v28 - 1;
        if ( !v29 )
        {
          v3 = *(_DWORD *)(a1 + 32);
          goto LABEL_21;
        }
        v30 = v29 - 1;
        if ( !v30 )
        {
          v3 = *(_DWORD *)(a1 + 36);
          goto LABEL_21;
        }
        v31 = v30 - 1;
        if ( v31 )
        {
          v32 = v31 - 1;
          if ( v32 )
          {
            v33 = v32 - 1;
            if ( v33 )
            {
              if ( v33 == 1 )
              {
                v3 = *(_DWORD *)(a1 + 52);
              }
            }
            else
            {
              v3 = *(_DWORD *)(a1 + 48);
            }
            goto LABEL_21;
          }
          v34 = XmGetLongImmediate(a1);
          goto LABEL_49;
        }
LABEL_48:
        v34 = XmEvaluateIndexSpecifier(a1, v6);
LABEL_49:
        v3 = v34;
        goto LABEL_21;
      }
      v35 = XmGetCodeByte(a1);
    }
    v3 = *(_DWORD *)(a1 + 24) + v35;
    goto LABEL_21;
  }
  if ( v8 <= 0x10 )
  {
    if ( v8 == 16 )
    {
      v27 = *(_WORD *)(a1 + 48) + XmGetWordImmediate(a1);
      goto LABEL_132;
    }
    if ( v8 > 8 )
    {
      v64 = v8 - 9;
      if ( v64 )
      {
        v65 = v64 - 1;
        if ( v65 )
        {
          v66 = v65 - 1;
          if ( v66 )
          {
            v67 = v66 - 1;
            if ( !v67 )
            {
              v61 = *(_WORD *)(a1 + 48) + XmGetCodeByte(a1);
              goto LABEL_112;
            }
            v68 = v67 - 1;
            if ( !v68 )
            {
              v61 = *(_WORD *)(a1 + 52) + XmGetCodeByte(a1);
              goto LABEL_112;
            }
            v69 = v68 - 1;
            if ( !v69 )
            {
              v55 = XmGetCodeByte(a1);
LABEL_100:
              v56 = *(_WORD *)(a1 + 44) + v55;
LABEL_103:
              v3 = v56;
              goto LABEL_106;
            }
            if ( v69 != 1 )
            {
              goto LABEL_21;
            }
            v60 = XmGetCodeByte(a1);
LABEL_110:
            v61 = *(_WORD *)(a1 + 36) + v60;
LABEL_112:
            v3 = v61;
            goto LABEL_21;
          }
          v57 = XmGetCodeByte(a1);
          v58 = *(_WORD *)(a1 + 52);
        }
        else
        {
          v57 = XmGetCodeByte(a1);
          v58 = *(_WORD *)(a1 + 48);
        }
        v56 = v57 + *(_WORD *)(a1 + 44) + v58;
        goto LABEL_103;
      }
      v62 = XmGetCodeByte(a1);
      v63 = *(_WORD *)(a1 + 52);
    }
    else
    {
      if ( v8 != 8 )
      {
        if ( v8 )
        {
          v48 = v8 - 1;
          if ( v48 )
          {
            v49 = v48 - 1;
            if ( v49 )
            {
              v50 = v49 - 1;
              if ( v50 )
              {
                v51 = v50 - 1;
                if ( !v51 )
                {
                  v3 = *(unsigned __int16 *)(a1 + 48);
                  goto LABEL_21;
                }
                v52 = v51 - 1;
                if ( !v52 )
                {
                  v3 = *(unsigned __int16 *)(a1 + 52);
                  goto LABEL_21;
                }
                v53 = v52 - 1;
                if ( v53 )
                {
                  if ( v53 == 1 )
                  {
                    v3 = *(unsigned __int16 *)(a1 + 36);
                  }
                  goto LABEL_21;
                }
                WordImmediate = XmGetWordImmediate(a1);
                goto LABEL_133;
              }
              v55 = *(_WORD *)(a1 + 52);
            }
            else
            {
              v55 = *(_WORD *)(a1 + 48);
            }
            goto LABEL_100;
          }
          v60 = *(_WORD *)(a1 + 52);
        }
        else
        {
          v60 = *(_WORD *)(a1 + 48);
        }
        goto LABEL_110;
      }
      v62 = XmGetCodeByte(a1);
      v63 = *(_WORD *)(a1 + 48);
    }
    v61 = v62 + *(_WORD *)(a1 + 36) + v63;
    goto LABEL_112;
  }
  if ( v8 <= 0x18 )
  {
    if ( v8 != 24 )
    {
      v21 = v8 - 17;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 )
        {
          v23 = v22 - 1;
          if ( v23 )
          {
            v24 = v23 - 1;
            if ( v24 )
            {
              v25 = v24 - 1;
              if ( v25 )
              {
                v26 = v25 - 1;
                if ( v26 )
                {
                  if ( v26 != 1 )
                  {
                    goto LABEL_21;
                  }
                  v27 = XmGetWordImmediate(a1);
                  goto LABEL_132;
                }
                v59 = XmGetWordImmediate(a1);
                goto LABEL_105;
              }
              WordImmediate = *(_WORD *)(a1 + 52) + XmGetWordImmediate(a1);
            }
            else
            {
              WordImmediate = *(_WORD *)(a1 + 48) + XmGetWordImmediate(a1);
            }
LABEL_133:
            v3 = WordImmediate;
            goto LABEL_21;
          }
          v59 = *(_WORD *)(a1 + 52) + XmGetWordImmediate(a1);
        }
        else
        {
          v59 = *(_WORD *)(a1 + 48) + XmGetWordImmediate(a1);
        }
LABEL_105:
        v3 = (unsigned __int16)(*(_WORD *)(a1 + 44) + v59);
LABEL_106:
        if ( !*(_BYTE *)(a1 + 140) )
        {
          *(_DWORD *)(a1 + 116) = 2;
        }
        goto LABEL_21;
      }
      v27 = *(_WORD *)(a1 + 52) + XmGetWordImmediate(a1);
LABEL_132:
      WordImmediate = *(_WORD *)(a1 + 36) + v27;
      goto LABEL_133;
    }
LABEL_10:
    *(_BYTE *)(a1 + 142) = 1;
    return XmGetRegisterAddress(a1, v7);
  }
LABEL_4:
  v9 = v8 - 25;
  if ( !v9 )
  {
    goto LABEL_10;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    goto LABEL_10;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    goto LABEL_10;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    goto LABEL_10;
  }
  v13 = v12 - 1;
  if ( !v13 || v13 - 1 <= 1 )
  {
    goto LABEL_10;
  }
LABEL_21:
  if ( *(_BYTE *)(a1 + 143) )
  {
    result = (unsigned __int16)v3;
    if ( *(_DWORD *)(a1 + 120) != 1 )
    {
      result = v3;
    }
    *(_DWORD *)(a1 + 128) = result;
  }
  else
  {
    v70 = *(unsigned int *)(a1 + 116);
    v71 = *(unsigned __int16 *)(a1 + 2 * v70 + 68);
    if ( v3 > v71 || v3 + *(_DWORD *)(a1 + 120) > v71 )
    {
      longjmp((_JBTYPE *)(a1 + 160), 14);
    }
    *(_DWORD *)(a1 + 128) = v3;
    return (__int64)x86BiosTranslateAddress(*(_WORD *)(a1 + 2 * v70 + 56), v3);
  }
  return result;
}
