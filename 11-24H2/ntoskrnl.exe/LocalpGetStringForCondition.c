/*
 * XREFs of LocalpGetStringForCondition
 * Callers:
 *     LocalGetAceCondition
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     EncloseSubCondition
 *     GetOperatorIndexByToken
 *     GetPrintableAttributeName
 *     GetPrintableOperandValue
 *     memset_0
 *     RtlStringCchPrintfW
 *     SddlpAlloc
 *     SddlpFree
 *     ULongAddStringSize
 */

__int64 __fastcall LocalpGetStringForCondition(
        _DWORD *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8)
{
  unsigned int v9; // r13d
  _DWORD *v10; // r15
  __int64 v11; // r12
  unsigned int PrintableAttributeName; // ebx
  int v13; // r14d
  __int64 v14; // rsi
  char *v15; // rdi
  unsigned int v16; // r15d
  int OperatorIndexByToken; // eax
  unsigned int v18; // r9d
  __int64 v19; // r10
  unsigned __int64 v20; // r11
  __int64 v21; // r13
  __int64 v22; // rax
  unsigned int v23; // ecx
  _WORD *v24; // r15
  __int64 v25; // rax
  unsigned __int64 v26; // rax
  void **v28; // rdi
  unsigned int v29; // edx
  __int64 v30; // rax
  unsigned __int64 v31; // rax
  int v32; // ecx
  unsigned int v33; // r14d
  PVOID v34; // rdi
  __int64 v35; // r14
  _QWORD *v36; // r15
  bool v37; // zf
  bool v38; // zf
  unsigned int v39; // ecx
  bool v40; // zf
  unsigned int v41; // ecx
  void **v42; // rcx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  size_t v45; // r14
  NTSTATUS v46; // eax
  char v47; // al
  __int64 v48; // rdi
  void *v49; // rcx
  int v50; // [rsp+40h] [rbp-C0h]
  void *v51; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v52; // [rsp+50h] [rbp-B0h]
  int v53; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v54; // [rsp+58h] [rbp-A8h]
  _DWORD *v55; // [rsp+60h] [rbp-A0h]
  __int64 v56; // [rsp+68h] [rbp-98h]
  __int64 v57; // [rsp+70h] [rbp-90h]
  __int64 v58; // [rsp+78h] [rbp-88h]
  _QWORD v59[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v60[256]; // [rsp+90h] [rbp-70h] BYREF

  v58 = a5;
  v9 = a2;
  v10 = a1;
  v57 = a6;
  v11 = 0LL;
  PrintableAttributeName = 0;
  v59[0] = a3;
  v54 = a2;
  v55 = a1;
  v56 = a7;
  v51 = 0LL;
  memset_0(v60, 0, sizeof(v60));
  v50 = 0;
  v13 = 0;
  v53 = 0;
  if ( !v10 || !a3 || !v9 )
  {
    return 87LL;
  }
  if ( v9 < 6 || *v10 != 2020897377 )
  {
    return 805LL;
  }
  LODWORD(v14) = 4;
  while ( 1 )
  {
    v52 = v14;
    if ( (unsigned int)v14 >= v9 )
    {
      break;
    }
    if ( v11 == 255 )
    {
      PrintableAttributeName = 1001;
      goto LABEL_46;
    }
    v15 = (char *)v10 + (unsigned int)v14;
    v16 = (unsigned __int8)*v15;
    if ( v16 > 0x8A )
    {
      if ( v16 > 0xF8 )
      {
        if ( v16 != 249 && v16 != 250 && v16 - 251 > 1 )
        {
          goto LABEL_66;
        }
LABEL_14:
        PrintableAttributeName = GetPrintableAttributeName((__int64)v15, v9 - (unsigned int)v14, v16, &v51, &v53);
        if ( PrintableAttributeName )
        {
          goto LABEL_86;
        }
        v60[v11] = v51;
LABEL_29:
        ++v13;
        v51 = 0LL;
        ++v11;
        v50 = v13;
        goto LABEL_30;
      }
      if ( v16 == 248 )
      {
        goto LABEL_14;
      }
      if ( v16 <= 0x91 )
      {
        if ( v16 != 145 )
        {
          v39 = v16 - 139;
          v38 = v16 == 139;
          goto LABEL_91;
        }
      }
      else if ( v16 != 146 && v16 != 147 )
      {
        v41 = v16 - 160;
        v40 = v16 == 160;
        goto LABEL_94;
      }
      goto LABEL_35;
    }
    if ( v16 == 138 )
    {
      goto LABEL_35;
    }
    if ( v16 > 0x80 )
    {
      if ( v16 != 129 && v16 != 130 && v16 != 131 )
      {
        v39 = v16 - 132;
        v38 = v16 == 132;
LABEL_91:
        if ( !v38 )
        {
          v43 = v39 - 1;
          if ( v43 )
          {
            v41 = v43 - 1;
            v40 = v41 == 0;
LABEL_94:
            if ( !v40 )
            {
              v44 = v41 - 1;
              if ( v44 )
              {
                if ( v44 - 1 > 1 )
                {
                  goto LABEL_66;
                }
              }
            }
          }
        }
      }
LABEL_35:
      if ( (unsigned __int8)(v16 + 96) <= 1u )
      {
        if ( v11 < 2 )
        {
          goto LABEL_66;
        }
        PrintableAttributeName = EncloseSubCondition((void **)&v60[v13 - 1]);
        if ( PrintableAttributeName )
        {
          goto LABEL_46;
        }
        v42 = (void **)&v60[v13 - 2];
      }
      else
      {
        if ( (_BYTE)v16 != 0xA2 )
        {
LABEL_37:
          OperatorIndexByToken = GetOperatorIndexByToken(*v15);
          if ( OperatorIndexByToken < 0 )
          {
            goto LABEL_68;
          }
          v21 = 3LL * OperatorIndexByToken;
          v22 = -1LL;
          do
          {
            ++v22;
          }
          while ( *(_WORD *)(*(_QWORD *)(v19 + 8 * v21) + 2 * v22) );
          v23 = 2 * v22;
          LODWORD(v51) = 2 * v22;
          if ( *(_BYTE *)(v19 + 8 * v21 + 16) )
          {
            if ( !v11 )
            {
LABEL_68:
              PrintableAttributeName = v18;
              goto LABEL_46;
            }
            v14 = v59[v11 + 1];
            if ( (int)ULongAddStringSize(v23, v14, (int *)&v51) < 0 )
            {
              goto LABEL_45;
            }
            v45 = (unsigned int)((_DWORD)v51 + 8);
            v34 = SddlpAlloc(v45);
            if ( !v34 )
            {
LABEL_60:
              PrintableAttributeName = 8;
LABEL_61:
              v13 = v50;
LABEL_114:
              if ( v34 )
              {
                SddlpFree(v34);
              }
LABEL_46:
              if ( !v13 )
              {
                return PrintableAttributeName;
              }
              if ( !PrintableAttributeName )
              {
                PrintableAttributeName = 1336;
              }
              v52 = PrintableAttributeName;
              goto LABEL_116;
            }
            if ( (_BYTE)v16 == 0xA2 )
            {
              v46 = RtlStringCchPrintfW((NTSTRSAFE_PWSTR)v34, v45 >> 1, L"(%ls%ls)", (&Operators)[v21], v14);
            }
            else
            {
              v47 = *((_BYTE *)&Operators + 8 * v21 + 8);
              if ( (v47 == -121 || v47 == -115)
                && (!wcsnicmp((const wchar_t *)v14, L"@USER.", 6uLL)
                 || !wcsnicmp((const wchar_t *)v14, L"@DEVICE.", 8uLL)
                 || !wcsnicmp((const wchar_t *)v14, L"@TOKEN.", 7uLL)) )
              {
                v13 = v50;
                PrintableAttributeName = 1336;
                goto LABEL_114;
              }
              v46 = RtlStringCchPrintfW((NTSTRSAFE_PWSTR)v34, v45 >> 1, L"(%ls %ls)", (&Operators)[v21], v14);
            }
            if ( v46 < 0 )
            {
              goto LABEL_85;
            }
            v36 = &v59[v11 + 1];
            v35 = 0LL;
          }
          else
          {
            if ( v11 < 2 )
            {
              goto LABEL_68;
            }
            v24 = (_WORD *)v59[v11 + 1];
            v25 = -1LL;
            do
            {
              ++v25;
            }
            while ( v24[v25] );
            v26 = 2LL * (unsigned int)v25;
            if ( v26 > v20 )
            {
              goto LABEL_45;
            }
            v29 = v23 + v26;
            if ( v23 + (unsigned int)v26 < v23 )
            {
              goto LABEL_45;
            }
            v14 = v59[v11];
            v30 = -1LL;
            do
            {
              ++v30;
            }
            while ( *(_WORD *)(v14 + 2 * v30) );
            v31 = 2LL * (unsigned int)v30;
            if ( v31 > v20 || (v32 = v29 + v31, v29 + (unsigned int)v31 < v29) )
            {
LABEL_45:
              PrintableAttributeName = 534;
              goto LABEL_46;
            }
            v33 = v32 + 10;
            LODWORD(v51) = v32 + 10;
            v34 = SddlpAlloc((unsigned int)(v32 + 10));
            if ( !v34 )
            {
              goto LABEL_60;
            }
            if ( RtlStringCchPrintfW(
                   (NTSTRSAFE_PWSTR)v34,
                   (unsigned __int64)v33 >> 1,
                   L"(%ls %ls %ls)",
                   v14,
                   (&Operators)[v21],
                   v24) < 0 )
            {
LABEL_85:
              PrintableAttributeName = 50;
              goto LABEL_61;
            }
            SddlpFree(v24);
            v35 = -1LL;
            v36 = &v59[v11];
            --v50;
          }
          SddlpFree((void *)v14);
          LODWORD(v14) = v52;
          v9 = v54;
          v11 += v35;
          v13 = v50;
          *v36 = v34;
          v51 = 0LL;
          v53 = 1;
          goto LABEL_30;
        }
        if ( v11 < 1 )
        {
          goto LABEL_66;
        }
        v42 = (void **)&v60[v13 - 1];
      }
      PrintableAttributeName = EncloseSubCondition(v42);
      if ( PrintableAttributeName )
      {
        goto LABEL_46;
      }
      goto LABEL_37;
    }
    if ( v16 == 128 )
    {
      goto LABEL_35;
    }
    if ( (_BYTE)v16 )
    {
      if ( v16 != 1 && v16 != 2 && v16 != 3 && v16 != 4 && v16 != 16 && v16 != 24 && v16 != 80 && v16 != 81 )
      {
        goto LABEL_66;
      }
      PrintableAttributeName = GetPrintableOperandValue(
                                 (unsigned __int8 *)v15,
                                 v9 - (unsigned int)v14,
                                 (__int64)&v51,
                                 &v53,
                                 v58,
                                 v57,
                                 v56,
                                 a8);
      if ( PrintableAttributeName )
      {
LABEL_86:
        v34 = v51;
        goto LABEL_114;
      }
      v60[v11] = v51;
      goto LABEL_29;
    }
    while ( 1 )
    {
      v14 = (unsigned int)(v14 + 1);
      v37 = (_DWORD)v14 == v9;
      if ( (unsigned int)v14 >= v9 )
      {
        break;
      }
      if ( *((_BYTE *)v55 + v14) )
      {
        v37 = (_DWORD)v14 == v9;
        break;
      }
    }
    if ( !v37 )
    {
LABEL_66:
      PrintableAttributeName = 1336;
      goto LABEL_46;
    }
LABEL_30:
    LODWORD(v14) = v53 + v14;
    v10 = v55;
  }
  if ( v13 != 1 )
  {
    goto LABEL_46;
  }
  v28 = (void **)v59[0];
  *(_QWORD *)v59[0] = v60[0];
  PrintableAttributeName = EncloseSubCondition(v28);
  v52 = PrintableAttributeName;
  if ( !PrintableAttributeName )
  {
    return PrintableAttributeName;
  }
  *v28 = 0LL;
LABEL_116:
  v48 = v13;
  do
  {
    v49 = (void *)v59[v48-- + 1];
    SddlpFree(v49);
  }
  while ( v48 );
  return v52;
}
