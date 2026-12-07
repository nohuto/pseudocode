/*
 * XREFs of CmpCheckValueList
 * Callers:
 *     CmpCheckKey
 * Callees:
 *     CmpCompareUnicodeString
 *     HvIsCellAllocated
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     RtlUpcaseUnicodeChar
 *     SetFailureLocation
 */

__int64 __fastcall CmpCheckValueList(
        ULONG_PTR BugCheckParameter3,
        char a2,
        __int64 a3,
        unsigned int a4,
        ULONG_PTR BugCheckParameter4,
        int a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9,
        unsigned int *a10)
{
  unsigned int v11; // r14d
  unsigned int v13; // r15d
  char v14; // r12
  unsigned int v15; // r12d
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v17; // r15
  unsigned int v18; // eax
  int v19; // edx
  char v20; // r9
  __int16 v21; // cx
  __int16 v22; // r8
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // ax
  unsigned int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // r14d
  unsigned __int64 v28; // r13
  unsigned __int64 CellPaged; // rax
  unsigned int v30; // r14d
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // r15
  __int64 v34; // rcx
  ULONG_PTR v35; // rdx
  ULONG_PTR v36; // rdx
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // r9
  unsigned __int64 v39; // rcx
  unsigned int j; // r12d
  ULONG_PTR v41; // rdx
  unsigned __int64 v42; // rax
  unsigned __int8 *v43; // rdx
  unsigned __int16 v44; // ax
  wchar_t *Buffer; // r8
  unsigned __int16 i; // cx
  WCHAR v47; // r14
  unsigned int v48; // r13d
  int v49; // eax
  int v50; // ecx
  __int64 v51; // rcx
  unsigned int *v52; // rdx
  bool v53; // zf
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // rcx
  int v56; // eax
  unsigned __int64 v57; // rcx
  int v58; // [rsp+28h] [rbp-79h]
  int v59; // [rsp+28h] [rbp-79h]
  int v60; // [rsp+28h] [rbp-79h]
  int v61; // [rsp+28h] [rbp-79h]
  unsigned int v62[2]; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v63; // [rsp+40h] [rbp-61h]
  unsigned int v64[2]; // [rsp+48h] [rbp-59h] BYREF
  unsigned int v65[2]; // [rsp+50h] [rbp-51h] BYREF
  unsigned int v66; // [rsp+58h] [rbp-49h]
  unsigned int v67; // [rsp+5Ch] [rbp-45h]
  unsigned int v68[2]; // [rsp+60h] [rbp-41h] BYREF
  unsigned int v69[2]; // [rsp+68h] [rbp-39h] BYREF
  unsigned __int64 v70; // [rsp+70h] [rbp-31h]
  __int128 v71; // [rsp+78h] [rbp-29h] BYREF
  unsigned __int8 *v72; // [rsp+88h] [rbp-19h]
  wchar_t *v73; // [rsp+90h] [rbp-11h]
  void *v74; // [rsp+98h] [rbp-9h]
  char v75; // [rsp+F0h] [rbp+4Fh]
  __int64 v76; // [rsp+F8h] [rbp+57h]
  unsigned int v77; // [rsp+100h] [rbp+5Fh]
  char v78; // [rsp+120h] [rbp+7Fh]

  v77 = a4;
  v76 = a3;
  v75 = a2;
  v11 = a4;
  v63 = 0;
  v62[1] = 0;
  v62[0] = -1;
  v64[0] = -1;
  v64[1] = 0;
  v13 = 0;
  v69[0] = -1;
  v14 = 0;
  v69[1] = 0;
  v68[0] = -1;
  v68[1] = 0;
  v65[0] = -1;
  v65[1] = 0;
  v78 = 0;
  v71 = 0LL;
  if ( a8 )
  {
    *(_QWORD *)(a8 + 272) = a3;
    *(_DWORD *)(a8 + 280) = -1;
    *(_DWORD *)(a8 + 284) = 0;
    *(_QWORD *)(a8 + 288) = 0LL;
  }
  *a9 = 0;
  *a10 = 0;
  while ( 1 )
  {
    if ( v13 >= v11 )
    {
      return v14 != 0 ? 0x8000002A : 0;
    }
    v15 = *(_DWORD *)(a3 + 4LL * v13);
    v74 = (void *)(a3 + 4LL * v13);
    if ( a2 && v11 != 1 )
    {
      v30 = -1073741492;
      SetFailureLocation(a8, 0, 15, -1073741492, 64);
      if ( !a8 )
      {
        return v30;
      }
      *(_DWORD *)(a8 + 280) = v13;
      goto LABEL_141;
    }
    if ( v15 == -1 )
    {
      v14 = 1;
      v78 = 1;
      v30 = -1073741492;
      SetFailureLocation(a8, 1, 15, -1073741492, 80);
      if ( a8 )
      {
        *(_DWORD *)(a8 + 284) = -1;
        *(_DWORD *)(a8 + 280) = v13;
      }
    }
    else
    {
      if ( HvIsCellAllocated(BugCheckParameter3, v15) )
      {
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(BugCheckParameter3, v15, v62);
        }
        else
        {
          CellFlat = HvpGetCellPaged(BugCheckParameter3, v15, (__int64)v62);
        }
        v17 = CellFlat;
        if ( !CellFlat )
        {
          v30 = -1073741670;
          SetFailureLocation(a8, 0, 15, -1073741670, 112);
          if ( !a8 )
          {
            return v30;
          }
          *(_DWORD *)(a8 + 280) = v63;
LABEL_141:
          *(_DWORD *)(a8 + 284) = v15;
          return v30;
        }
        v18 = -4 - *(_DWORD *)(CellFlat - 4);
        if ( v18 < 0x14 )
        {
          v58 = 128;
LABEL_89:
          v78 = 1;
          v30 = -1073741492;
LABEL_80:
          SetFailureLocation(a8, 1, 15, -1073741492, v58);
          if ( a8 )
          {
            *(_DWORD *)(a8 + 280) = v63;
            *(_DWORD *)(a8 + 284) = v15;
            *(_QWORD *)(a8 + 288) = v17;
          }
LABEL_82:
          v34 = BugCheckParameter3;
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
LABEL_123:
            HvpReleaseCellFlat(v34, (__int64)v62);
          }
          else
          {
LABEL_83:
            HvpReleaseCellPaged(BugCheckParameter3, v62);
          }
          v14 = 1;
          goto LABEL_65;
        }
        if ( *(_WORD *)v17 != 27510 )
        {
          v58 = 136;
          goto LABEL_89;
        }
        v19 = *(unsigned __int16 *)(v17 + 2);
        if ( v19 + 20 > v18 )
        {
          v58 = 144;
          goto LABEL_89;
        }
        if ( (*(_WORD *)(v17 + 16) & 1) != 0 )
        {
          if ( (unsigned __int16)v19 <= 0x3FFFu )
          {
            goto LABEL_16;
          }
          v58 = 146;
        }
        else if ( (v19 & 1) != 0 )
        {
          v58 = 148;
        }
        else
        {
          if ( (unsigned __int16)v19 <= 0x7FFFu )
          {
LABEL_16:
            if ( (*(_BYTE *)(*(_QWORD *)(BugCheckParameter3 + 64) + 144LL) & 2) == 0 && (*(_WORD *)(v17 + 16) & 2) != 0 )
            {
              v78 = 1;
              v30 = -1073741492;
              if ( a8 )
              {
                *(_DWORD *)(a8 + 280) = v63;
                *(_DWORD *)(a8 + 284) = v15;
                *(_QWORD *)(a8 + 288) = v17;
              }
              if ( (a6 & 0x20000) != 0 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
              {
                SetFailureLocation(a8, 0, 15, -1073741492, 156);
LABEL_181:
                v52 = v62;
                goto LABEL_182;
              }
              SetFailureLocation(a8, 1, 15, -1073741492, 152);
              v49 = HvpMarkCellDirty(BugCheckParameter3, v15, 0, 0);
              v30 = v49;
              if ( v49 < 0 )
              {
                SetFailureLocation(a8, 1, 15, v49, 154);
                v53 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
                v52 = v62;
                goto LABEL_183;
              }
              *(_WORD *)(v17 + 16) &= ~2u;
              *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 4088LL) |= 4u;
            }
            v20 = v75;
            if ( v75 )
            {
              v43 = (unsigned __int8 *)(v17 + 20);
              v44 = *(_WORD *)(v17 + 2);
              if ( (*(_BYTE *)(v17 + 16) & 1) != 0 )
              {
                Buffer = CmSymbolicLinkValueName.Buffer;
                for ( i = CmSymbolicLinkValueName.Length >> 1; ; --i )
                {
                  LOWORD(v67) = v44;
                  LOWORD(v66) = i;
                  if ( !i || !v44 )
                  {
                    break;
                  }
                  v47 = *Buffer++;
                  v48 = *v43++;
                  v73 = Buffer;
                  v72 = v43;
                  if ( v47 != (_WORD)v48 )
                  {
                    if ( v47 >= 0x61u )
                    {
                      if ( v47 > 0x7Au )
                      {
                        v47 = RtlUpcaseUnicodeChar(v47);
                      }
                      else
                      {
                        v47 -= 32;
                      }
                    }
                    if ( v48 >= 0x61 )
                    {
                      if ( v48 > 0x7A )
                      {
                        LOWORD(v48) = RtlUpcaseUnicodeChar(v48);
                      }
                      else
                      {
                        LOWORD(v48) = v48 - 32;
                      }
                    }
                    if ( v47 != (_WORD)v48 )
                    {
                      goto LABEL_176;
                    }
                    i = v66;
                    v44 = v67;
                    v43 = v72;
                    Buffer = v73;
                  }
                  --v44;
                }
                v50 = i - v44;
              }
              else
              {
                *((_QWORD *)&v71 + 1) = v17 + 20;
                LOWORD(v71) = v44;
                WORD1(v71) = v44;
                v50 = CmpCompareUnicodeString((__int64)&CmSymbolicLinkValueName, (__int64)&v71, 0);
              }
              if ( v50 )
              {
LABEL_176:
                v60 = 160;
                goto LABEL_179;
              }
              if ( *(_DWORD *)(v17 + 12) != 6 && (*(_BYTE *)(v17 + 16) & 2) == 0 )
              {
                v60 = 176;
                goto LABEL_179;
              }
              v20 = v75;
            }
            v21 = *(_WORD *)(v17 + 2);
            v22 = *(_WORD *)(v17 + 16);
            v23 = 2 * v21;
            if ( (v22 & 1) == 0 )
            {
              v23 = *(_WORD *)(v17 + 2);
            }
            if ( *a9 < (unsigned int)v23 )
            {
              v24 = 2 * v21;
              if ( (v22 & 1) == 0 )
              {
                v24 = *(_WORD *)(v17 + 2);
              }
              *a9 = v24;
            }
            v25 = *(_DWORD *)(v17 + 4);
            v67 = v25;
            if ( !v20 )
            {
LABEL_25:
              if ( (v22 & 2) != 0 )
              {
                if ( v25 || *(_DWORD *)(v17 + 12) )
                {
                  goto LABEL_59;
                }
              }
              else if ( v25 >= 0x80000000 )
              {
                if ( v25 + 0x80000000 <= 4 )
                {
                  goto LABEL_28;
                }
                v59 = 416;
                goto LABEL_60;
              }
              v27 = *(_DWORD *)(v17 + 8);
              v28 = 0LL;
              v66 = v27;
              if ( v25 )
              {
                if ( !HvIsCellAllocated(BugCheckParameter3, v27) )
                {
                  v58 = 240;
                  goto LABEL_89;
                }
                if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                {
                  CellPaged = HvpGetCellFlat(BugCheckParameter3, v27, v64);
                }
                else
                {
                  CellPaged = HvpGetCellPaged(BugCheckParameter3, v27, (__int64)v64);
                }
                v28 = CellPaged;
                if ( !CellPaged )
                {
                  v30 = -1073741670;
                  SetFailureLocation(a8, 0, 15, -1073741670, 256);
                  if ( a8 )
                  {
                    *(_DWORD *)(a8 + 280) = v63;
                    *(_DWORD *)(a8 + 284) = v66;
                  }
                  goto LABEL_181;
                }
                v25 = v67;
                goto LABEL_44;
              }
              if ( v27 == -1 )
              {
LABEL_44:
                if ( v25 > 0x3FD8 && *(_DWORD *)(BugCheckParameter3 + 220) >= 4u )
                {
                  if ( (unsigned int)(-4 - *(_DWORD *)(v28 - 4)) >= 8
                    && *(_WORD *)v28 == 25188
                    && *(_WORD *)(v28 + 2)
                    && (v35 = *(unsigned int *)(v28 + 4), (_DWORD)v35 != -1) )
                  {
                    if ( HvIsCellAllocated(BugCheckParameter3, v35) )
                    {
                      v36 = *(unsigned int *)(v28 + 4);
                      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                      {
                        v37 = HvpGetCellFlat(BugCheckParameter3, v36, v65);
                      }
                      else
                      {
                        v37 = HvpGetCellPaged(BugCheckParameter3, v36, (__int64)v65);
                      }
                      v70 = v37;
                      v38 = v37;
                      if ( !v37 )
                      {
                        v30 = -1073741670;
                        SetFailureLocation(a8, 0, 15, -1073741670, 304);
                        if ( a8 )
                        {
                          *(_DWORD *)(a8 + 280) = v63;
                          *(_DWORD *)(a8 + 284) = *(_DWORD *)(v28 + 4);
                        }
LABEL_242:
                        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                        {
                          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v64);
                        }
                        else
                        {
                          HvpReleaseCellPaged(BugCheckParameter3, v64);
                        }
                        v53 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
                        v52 = v62;
                        goto LABEL_183;
                      }
                      v39 = 4LL * *(unsigned __int16 *)(v28 + 2);
                      if ( v39 < 4 || v39 > (unsigned int)(-4 - *(_DWORD *)(v37 - 4)) )
                      {
                        v61 = 320;
                      }
                      else
                      {
                        if ( *(unsigned __int16 *)(v28 + 2) == (v67 + 16343) / 0x3FD8 )
                        {
                          for ( j = 0; ; ++j )
                          {
                            if ( j >= *(unsigned __int16 *)(v28 + 2) )
                            {
                              if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                              {
                                HvpReleaseCellFlat(BugCheckParameter3, (__int64)v65);
                              }
                              else
                              {
                                HvpReleaseCellPaged(BugCheckParameter3, v65);
                              }
                              goto LABEL_47;
                            }
                            if ( !HvIsCellAllocated(BugCheckParameter3, *(unsigned int *)(v38 + 4LL * j)) )
                            {
                              break;
                            }
                            v41 = *(unsigned int *)(v70 + 4LL * j);
                            if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                            {
                              v42 = HvpGetCellFlat(BugCheckParameter3, v41, v68);
                            }
                            else
                            {
                              v42 = HvpGetCellPaged(BugCheckParameter3, v41, (__int64)v68);
                            }
                            if ( !v42 )
                            {
                              v30 = -1073741670;
                              SetFailureLocation(a8, 0, 15, -1073741670, 368);
                              if ( a8 )
                              {
                                v55 = v70;
                                *(_DWORD *)(a8 + 280) = j;
                                *(_DWORD *)(a8 + 284) = *(_DWORD *)(v55 + 4LL * j);
                                *(_QWORD *)(a8 + 288) = v28;
                              }
                              if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                              {
                                HvpReleaseCellFlat(BugCheckParameter3, (__int64)v65);
                              }
                              else
                              {
                                HvpReleaseCellPaged(BugCheckParameter3, v65);
                              }
                              goto LABEL_242;
                            }
                            if ( (unsigned int)(-4 - *(_DWORD *)(v42 - 4)) < 0x3FD8 )
                            {
                              v78 = 1;
                              v30 = -1073741492;
                              SetFailureLocation(a8, 1, 15, -1073741492, 384);
                              if ( a8 )
                              {
                                v57 = v70;
                                *(_DWORD *)(a8 + 280) = j;
                                *(_DWORD *)(a8 + 284) = *(_DWORD *)(v57 + 4LL * j);
                                *(_QWORD *)(a8 + 288) = v28;
                              }
                              if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                              {
                                HvpReleaseCellFlat(BugCheckParameter3, (__int64)v68);
                              }
                              else
                              {
                                HvpReleaseCellPaged(BugCheckParameter3, v68);
                              }
                              goto LABEL_160;
                            }
                            if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                            {
                              HvpReleaseCellFlat(BugCheckParameter3, (__int64)v68);
                            }
                            else
                            {
                              HvpReleaseCellPaged(BugCheckParameter3, v68);
                            }
                            v38 = v70;
                          }
                          v78 = 1;
                          v30 = -1073741492;
                          SetFailureLocation(a8, 1, 15, -1073741492, 352);
                          if ( a8 )
                          {
                            v54 = v70;
                            *(_DWORD *)(a8 + 280) = j;
                            *(_DWORD *)(a8 + 284) = *(_DWORD *)(v54 + 4LL * j);
                            *(_QWORD *)(a8 + 288) = v28;
                          }
LABEL_160:
                          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                          {
                            HvpReleaseCellFlat(BugCheckParameter3, (__int64)v65);
                          }
                          else
                          {
                            HvpReleaseCellPaged(BugCheckParameter3, v65);
                          }
                          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                          {
                            HvpReleaseCellFlat(BugCheckParameter3, (__int64)v64);
                          }
                          else
                          {
                            HvpReleaseCellPaged(BugCheckParameter3, v64);
                          }
                          v34 = BugCheckParameter3;
                          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                          {
                            goto LABEL_123;
                          }
                          goto LABEL_83;
                        }
                        v61 = 336;
                      }
                      v30 = -1073741492;
                      v78 = 1;
                      SetFailureLocation(a8, 1, 15, -1073741492, v61);
                      if ( a8 )
                      {
                        *(_DWORD *)(a8 + 280) = v63;
                        *(_DWORD *)(a8 + 284) = v15;
                        *(_QWORD *)(a8 + 288) = v17;
                      }
                      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                      {
                        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v65);
                      }
                      else
                      {
                        HvpReleaseCellPaged(BugCheckParameter3, v65);
                      }
                      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                      {
                        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v64);
                      }
                      else
                      {
                        HvpReleaseCellPaged(BugCheckParameter3, v64);
                      }
                      goto LABEL_82;
                    }
                    v78 = 1;
                    v30 = -1073741492;
                    v14 = 1;
                    SetFailureLocation(a8, 1, 15, -1073741492, 288);
                    if ( a8 )
                    {
                      *(_DWORD *)(a8 + 280) = v63;
                      *(_DWORD *)(a8 + 284) = *(_DWORD *)(v28 + 4);
                      *(_QWORD *)(a8 + 288) = v28;
                    }
                    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v64);
                    }
                    else
                    {
                      HvpReleaseCellPaged(BugCheckParameter3, v64);
                    }
                    v51 = BugCheckParameter3;
                    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                    {
                      goto LABEL_235;
                    }
                  }
                  else
                  {
                    v78 = 1;
                    v30 = -1073741492;
                    v14 = 1;
                    SetFailureLocation(a8, 1, 15, -1073741492, 272);
                    if ( a8 )
                    {
                      *(_DWORD *)(a8 + 280) = v63;
                      *(_DWORD *)(a8 + 284) = v66;
                    }
                    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v64);
                    }
                    else
                    {
                      HvpReleaseCellPaged(BugCheckParameter3, v64);
                    }
                    v51 = BugCheckParameter3;
                    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                    {
LABEL_235:
                      HvpReleaseCellFlat(v51, (__int64)v62);
                      goto LABEL_65;
                    }
                  }
                  HvpReleaseCellPaged(BugCheckParameter3, v62);
                  goto LABEL_65;
                }
                if ( !v25 || v25 <= -4 - *(_DWORD *)(v28 - 4) )
                {
LABEL_47:
                  if ( v28 )
                  {
                    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v64);
                    }
                    else
                    {
                      HvpReleaseCellPaged(BugCheckParameter3, v64);
                    }
                  }
LABEL_28:
                  v26 = *(_DWORD *)(v17 + 4);
                  if ( v26 >= 0x80000000 )
                  {
                    v26 += 0x80000000;
                  }
                  if ( *a10 < v26 )
                  {
                    *a10 = v26;
                  }
                  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v62);
                  }
                  else
                  {
                    HvpReleaseCellPaged(BugCheckParameter3, v62);
                  }
                  v14 = v78;
                  v13 = v63 + 1;
                  v11 = v77;
                  ++v63;
                  goto LABEL_35;
                }
                v78 = 1;
                v30 = -1073741492;
                SetFailureLocation(a8, 1, 15, -1073741492, 400);
                if ( a8 )
                {
                  *(_DWORD *)(a8 + 280) = v63;
                  *(_DWORD *)(a8 + 284) = v15;
                  *(_QWORD *)(a8 + 288) = v17;
                }
                if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(BugCheckParameter3, (__int64)v64);
                }
                else
                {
                  HvpReleaseCellPaged(BugCheckParameter3, v64);
                }
                goto LABEL_62;
              }
LABEL_59:
              v59 = 224;
LABEL_60:
              v78 = 1;
              v30 = -1073741492;
              SetFailureLocation(a8, 1, 15, -1073741492, v59);
              if ( a8 )
              {
                *(_DWORD *)(a8 + 280) = v63;
                *(_DWORD *)(a8 + 284) = v15;
                *(_QWORD *)(a8 + 288) = v17;
              }
LABEL_62:
              if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(BugCheckParameter3, (__int64)v62);
              }
              else
              {
                HvpReleaseCellPaged(BugCheckParameter3, v62);
              }
              v14 = 1;
              goto LABEL_65;
            }
            if ( (v25 & 1) != 0 )
            {
              v60 = 192;
            }
            else
            {
              if ( v25 <= 0xFFFF )
              {
                goto LABEL_25;
              }
              v60 = 208;
            }
LABEL_179:
            v30 = -1073741492;
            SetFailureLocation(a8, 0, 15, -1073741492, v60);
            if ( a8 )
            {
              *(_DWORD *)(a8 + 280) = v63;
              *(_DWORD *)(a8 + 284) = v15;
              *(_QWORD *)(a8 + 288) = v17;
            }
            goto LABEL_181;
          }
          v58 = 150;
        }
        v78 = 1;
        v30 = -1073741492;
        goto LABEL_80;
      }
      v78 = 1;
      v30 = -1073741492;
      SetFailureLocation(a8, 1, 15, -1073741492, 96);
      if ( a8 )
      {
        *(_DWORD *)(a8 + 280) = v13;
        *(_DWORD *)(a8 + 284) = v15;
      }
      v14 = 1;
    }
LABEL_65:
    if ( (a6 & 0x20000) != 0 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
    {
      SetFailureLocation(a8, 0, 15, -1073741492, 48);
      return v30;
    }
    SetFailureLocation(a8, 1, 15, -1073741492, 0);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      v32 = HvpGetCellFlat(BugCheckParameter3, (unsigned int)BugCheckParameter4, v69);
    }
    else
    {
      v32 = HvpGetCellPaged(BugCheckParameter3, BugCheckParameter4, (__int64)v69);
    }
    v33 = v32;
    if ( !v32 )
    {
      v30 = -1073741670;
      SetFailureLocation(a8, 0, 15, -1073741670, 16);
      return v30;
    }
    v30 = HvpMarkCellDirty(BugCheckParameter3, (unsigned int)BugCheckParameter4, 0, 0);
    if ( (v30 & 0x80000000) != 0 )
    {
      break;
    }
    v30 = HvpMarkCellDirty(BugCheckParameter3, *(unsigned int *)(v33 + 40), 0, 0);
    if ( (v30 & 0x80000000) != 0 )
    {
      v56 = 40;
      goto LABEL_246;
    }
    --*(_DWORD *)(v33 + 36);
    v13 = v63;
    v11 = --v77;
    memmove(v74, (const void *)(v76 + 4LL * (v63 + 1)), 4LL * (v77 - v63));
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 4088LL) |= 4u;
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v69);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v69);
    }
LABEL_35:
    a2 = v75;
    a3 = v76;
  }
  v56 = 24;
LABEL_246:
  SetFailureLocation(a8, 0, 15, v30, v56);
  v52 = v69;
LABEL_182:
  v53 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
LABEL_183:
  if ( v53 )
  {
    HvpReleaseCellPaged(BugCheckParameter3, v52);
  }
  else
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v52);
  }
  return v30;
}
