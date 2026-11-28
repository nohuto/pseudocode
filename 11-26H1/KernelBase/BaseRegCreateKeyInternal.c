/*
 * XREFs of BaseRegCreateKeyInternal @ 0x18005A090
 * Callers:
 *     RegCreateKeyExInternalA @ 0x18003E400 (RegCreateKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18005CCB0 (Wow64NtOpenKey.c)
 *     Wow64NtCreateKey @ 0x18005D6F0 (Wow64NtCreateKey.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18005DB10 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x18005E1C0 (BaseRegGetKeySemantics.c)
 *     BaseRegCreateMultipartKey @ 0x18005EE40 (BaseRegCreateMultipartKey.c)
 *     BaseRegOpenClassKeyRoot @ 0x1800BFCD0 (BaseRegOpenClassKeyRoot.c)
 *     BaseRegTranslateToUserClassKey @ 0x1800C0220 (BaseRegTranslateToUserClassKey.c)
 *     ExtractClassKey @ 0x180114998 (ExtractClassKey.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180133974 (IsTermsrvDeleteKeyPresent.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG __fastcall BaseRegCreateKeyInternal(
        HANDLE KeyHandle,
        UNICODE_STRING *Source,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        HANDLE *a8,
        _DWORD *a9,
        __int64 a10)
{
  HANDLE v10; // rsi
  HANDLE v13; // r14
  char v14; // di
  unsigned __int64 Length; // rax
  UNICODE_STRING v16; // xmm6
  PWCH Buffer; // rcx
  int v18; // eax
  _UNICODE_STRING *v19; // r8
  int v20; // eax
  int KeySemantics; // edi
  int Key; // eax
  void *v24; // rcx
  int v25; // eax
  unsigned int v26; // edi
  int v27; // eax
  unsigned __int16 v28; // ax
  PVOID Heap; // rax
  __int16 v30; // si
  unsigned __int64 v31; // rdi
  SIZE_T v32; // r8
  PVOID v33; // rax
  __int16 v34; // si
  unsigned __int64 v35; // rdi
  PULONG ResultLength; // [rsp+20h] [rbp-E0h]
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  int v38; // [rsp+58h] [rbp-A8h] BYREF
  int v39; // [rsp+5Ch] [rbp-A4h]
  PVOID v40[2]; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v41; // [rsp+70h] [rbp-90h] BYREF
  int v42; // [rsp+78h] [rbp-88h]
  int v43; // [rsp+7Ch] [rbp-84h]
  UNICODE_STRING SourceString; // [rsp+80h] [rbp-80h] BYREF
  int v45; // [rsp+90h] [rbp-70h]
  int v46; // [rsp+94h] [rbp-6Ch]
  __int64 v47; // [rsp+98h] [rbp-68h]
  __int128 v48; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P; // [rsp+B0h] [rbp-50h]
  PVOID v50[2]; // [rsp+C0h] [rbp-40h] BYREF
  ULONG v51; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v52; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v53[48]; // [rsp+E8h] [rbp-18h] BYREF
  _DWORD *v54; // [rsp+118h] [rbp+18h]
  _BYTE v55[48]; // [rsp+120h] [rbp+20h] BYREF
  __int128 KeyInformation; // [rsp+150h] [rbp+50h] BYREF
  __int128 v57; // [rsp+160h] [rbp+60h]
  __int64 v58; // [rsp+170h] [rbp+70h]
  _BYTE v59[384]; // [rsp+180h] [rbp+80h] BYREF

  v10 = 0LL;
  v47 = a10;
  v13 = KeyHandle;
  v54 = a9;
  Handle = KeyHandle;
  v58 = 0LL;
  P = 0LL;
  v14 = a4;
  v42 = a4;
  memset(v55, 0, 44);
  v50[0] = 0LL;
  v45 = 0;
  KeyInformation = 0LL;
  v51 = 0;
  v57 = 0LL;
  v48 = 0LL;
  memset_0(v59, 0, sizeof(v59));
  Length = Source->Length;
  v50[1] = 0LL;
  v41 = 0LL;
  v16 = *Source;
  if ( (unsigned int)Length < 2
    || (Buffer = Source->Buffer) == 0LL
    || (Length & 1) != 0
    || Buffer[(Length >> 1) - 1]
    || !a8
    || !a3
    || (*(_WORD *)a3 & 1) != 0
    || *(_WORD *)a3 && !*(_QWORD *)(a3 + 8) )
  {
    KeySemantics = -1073741811;
    goto LABEL_40;
  }
  *a8 = 0LL;
  Source->Length -= 2;
  if ( *Source->Buffer == 92 )
  {
    KeySemantics = -1073741767;
    goto LABEL_40;
  }
  v39 = 1;
  v43 = 1;
  if ( *(_WORD *)a3 )
    *(_WORD *)a3 -= 2;
  v18 = 64;
  v46 = 64;
  if ( a6 )
  {
    if ( *(_BYTE *)(a6 + 24) )
      v18 = 66;
    v46 = v18;
  }
  if ( (v14 & 8) != 0 )
    v46 = v18 | 0x100;
  if ( ((unsigned __int8)v13 & 2) != 0
    || (g_RegKrnGlobalState & 2) != 0 && (v27 = ExtractClassKey(&Handle, Source, v47), v13 = Handle, v27) )
  {
    LODWORD(v48) = v48 & 0xFFFFFFDF;
    P = v59;
    HIDWORD(v48) = 384;
    KeySemantics = BaseRegGetKeySemantics(v13, Source);
    if ( KeySemantics < 0 )
      goto LABEL_38;
    Handle = 0LL;
    *(_OWORD *)v40 = 0LL;
    v25 = BaseRegOpenClassKeyFromLocation(&v48, v13, Source, 0x2000000LL, 2, v42, &Handle, v47);
    KeySemantics = v25;
    if ( v25 < 0 )
    {
      v38 = 1;
      if ( v25 != -1073741772 )
        goto LABEL_35;
      v26 = 1;
    }
    else
    {
      v26 = 0;
      v38 = 0;
      NtClose(Handle);
    }
    WORD1(v40[0]) = *(_WORD *)P + 362;
    v40[1] = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, WORD1(v40[0]));
    if ( !v40[1] )
    {
LABEL_89:
      KeySemantics = -1073741801;
      goto LABEL_35;
    }
    KeySemantics = BaseRegOpenClassKeyRoot(&v48, &v41, v40, v26, v47);
    if ( KeySemantics < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40[1]);
      v10 = v41;
      goto LABEL_35;
    }
    if ( !v38 )
      v43 = 0;
    v19 = (_UNICODE_STRING *)v50;
    v10 = v41;
    v50[0] = v40[0];
    v50[1] = (PVOID)_mm_srli_si128(*(__m128i *)v40, 8).m128i_u64[0];
    Handle = v50;
  }
  else
  {
    v41 = v13;
    Handle = Source;
    v48 = 0LL;
    P = 0LL;
    v10 = v13;
    v19 = Source;
  }
  v20 = 1;
  while ( 1 )
  {
    while ( 1 )
    {
      KeySemantics = -1073741772;
      if ( v20 )
      {
        if ( a6 )
        {
          v24 = *(void **)(a6 + 8);
          if ( v24 )
          {
            if ( !RtlValidRelativeSecurityDescriptor(v24, *(_DWORD *)(a6 + 16), 0) )
            {
              KeySemantics = -1073741811;
              goto LABEL_35;
            }
            v19 = (_UNICODE_STRING *)Handle;
          }
        }
        *(_DWORD *)v55 = 48;
        *(_QWORD *)&v55[8] = v10;
        *(_DWORD *)&v55[24] = v46;
        *(_QWORD *)&v55[16] = v19;
        if ( a6 )
          *(_QWORD *)&v55[32] = *(_QWORD *)(a6 + 8);
        else
          *(_QWORD *)&v55[32] = 0LL;
        *(_QWORD *)&v55[40] = 0LL;
        HIDWORD(ResultLength) = HIDWORD(a3);
        Key = Wow64NtCreateKey(a8, a5, v55);
        KeySemantics = Key;
        if ( Key == 1073741846 )
        {
          KeySemantics = NtQueryKey(*a8, KeyCachedInformation, &KeyInformation, 0x28u, &v51);
          NtClose(*a8);
          if ( KeySemantics >= 0 )
          {
            *a8 = (HANDLE)SDWORD1(v57);
            goto LABEL_25;
          }
        }
        else if ( Key >= 0 )
        {
LABEL_25:
          if ( v45 == 1 && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
          {
            LODWORD(ResultLength) = v42;
            TermsrvCreateRegEntry(*a8, v55, 0LL, a3, ResultLength);
          }
        }
        v20 = v39;
      }
      if ( (g_RegKrnGlobalState & 2) == 0 || !v20 || KeySemantics != -1073741790 )
        break;
      if ( (v48 & 4) == 0 || !v43 )
      {
LABEL_54:
        KeySemantics = BaseRegCreateMultipartKey(
                         (_DWORD)v10,
                         (_DWORD)Handle,
                         a3,
                         v42,
                         a5,
                         a6,
                         (__int64)a8,
                         (__int64)v54,
                         v46,
                         v47);
        goto LABEL_31;
      }
      if ( v50[1] )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v50[1]);
        v50[1] = 0LL;
      }
      KeySemantics = -1073741790;
      *(_QWORD *)&SourceString.Length = 0LL;
      SourceString.Buffer = 0LL;
      if ( (v48 & 4) == 0 )
        goto LABEL_51;
      LOWORD(v38) = 0;
      if ( v10 )
      {
        NtClose(v10);
        v10 = 0LL;
        v41 = 0LL;
      }
      SourceString.MaximumLength = *(_WORD *)P + 362;
      SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.MaximumLength);
      if ( !SourceString.Buffer )
        goto LABEL_89;
      v43 = 0;
      KeySemantics = BaseRegTranslateToUserClassKey(&v48, &SourceString, &v38);
      if ( KeySemantics >= 0 )
      {
        v52 = 0LL;
        v28 = SourceString.MaximumLength - v38 + 2;
        *((_WORD *)Handle + 1) = v28;
        memset(v53, 0, 44);
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
        v19 = (_UNICODE_STRING *)Handle;
        *((_QWORD *)Handle + 1) = Heap;
        if ( !Heap )
        {
          KeySemantics = -1073741801;
          goto LABEL_105;
        }
        v30 = v38;
        *((_QWORD *)&v52 + 1) = SourceString.Buffer;
        LOWORD(v52) = v38;
        v31 = 2 * (((unsigned __int64)(unsigned __int16)v38 + 2) >> 1);
        SourceString.Buffer = (PWCH)((char *)SourceString.Buffer + v31);
        SourceString.Length += -2 - v38;
        SourceString.MaximumLength += -2 - v38;
        RtlCopyUnicodeString(v19, &SourceString);
        SourceString.Buffer = (PWCH)((char *)SourceString.Buffer - v31);
        SourceString.Length += v30 + 2;
        *(_DWORD *)v53 = 48;
        *(_QWORD *)&v53[16] = &v52;
        SourceString.MaximumLength += v30 + 2;
        *(_QWORD *)&v53[8] = 0LL;
        *(_DWORD *)&v53[24] = 64;
        *(_OWORD *)&v53[32] = 0LL;
        KeySemantics = Wow64NtOpenKey(&v41, 0x2000000LL, v53, 0LL, v47);
        if ( KeySemantics < 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)Handle + 1));
          v19 = (_UNICODE_STRING *)Handle;
          *((_QWORD *)Handle + 1) = 0LL;
          v10 = v41;
          goto LABEL_105;
        }
        v10 = v41;
      }
      v19 = (_UNICODE_STRING *)Handle;
LABEL_105:
      if ( SourceString.Buffer )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
LABEL_51:
        v19 = (_UNICODE_STRING *)Handle;
      }
      if ( KeySemantics < 0 )
        goto LABEL_35;
      v20 = v39;
    }
    if ( KeySemantics < 0 )
      goto LABEL_54;
    if ( v54 )
      *v54 = v45;
LABEL_31:
    if ( (g_RegKrnGlobalState & 2) == 0 || KeySemantics != -1073741790 )
      break;
    if ( (v48 & 4) == 0 || !v43 )
      goto LABEL_35;
    if ( v50[1] )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v50[1]);
      v50[1] = 0LL;
    }
    KeySemantics = -1073741790;
    v40[0] = 0LL;
    v40[1] = 0LL;
    if ( (v48 & 4) == 0 )
      goto LABEL_61;
    LOWORD(v38) = 0;
    if ( v10 )
    {
      NtClose(v10);
      v10 = 0LL;
      v41 = 0LL;
    }
    WORD1(v40[0]) = *(_WORD *)P + 362;
    v40[1] = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, WORD1(v40[0]));
    if ( !v40[1] )
      goto LABEL_89;
    v43 = 0;
    KeySemantics = BaseRegTranslateToUserClassKey(&v48, v40, &v38);
    if ( KeySemantics < 0 )
      goto LABEL_114;
    v32 = (unsigned __int16)(WORD1(v40[0]) - v38 + 2);
    v52 = 0LL;
    *(_OWORD *)&v53[16] = 0LL;
    *((_WORD *)Handle + 1) = v32;
    *(_OWORD *)v53 = 0LL;
    *(_OWORD *)&v53[28] = 0LL;
    v33 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v32);
    v19 = (_UNICODE_STRING *)Handle;
    *((_QWORD *)Handle + 1) = v33;
    if ( v33 )
    {
      v34 = v38;
      *((PVOID *)&v52 + 1) = v40[1];
      LOWORD(v52) = v38;
      v35 = 2 * (((unsigned __int64)(unsigned __int16)v38 + 2) >> 1);
      v40[1] = (char *)v40[1] + v35;
      LOWORD(v40[0]) += -2 - v38;
      WORD1(v40[0]) += -2 - v38;
      RtlCopyUnicodeString(v19, (PCUNICODE_STRING)v40);
      v40[1] = (char *)v40[1] - v35;
      LOWORD(v40[0]) += v34 + 2;
      *(_DWORD *)v53 = 48;
      *(_QWORD *)&v53[16] = &v52;
      WORD1(v40[0]) += v34 + 2;
      *(_QWORD *)&v53[8] = 0LL;
      *(_DWORD *)&v53[24] = 64;
      *(_OWORD *)&v53[32] = 0LL;
      KeySemantics = Wow64NtOpenKey(&v41, 0x2000000LL, v53, 0LL, v47);
      if ( KeySemantics >= 0 )
      {
        v10 = v41;
LABEL_114:
        v19 = (_UNICODE_STRING *)Handle;
        goto LABEL_115;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)Handle + 1));
      v19 = (_UNICODE_STRING *)Handle;
      v10 = v41;
      *((_QWORD *)Handle + 1) = 0LL;
    }
    else
    {
      KeySemantics = -1073741801;
    }
LABEL_115:
    if ( !v40[1] )
      goto LABEL_62;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40[1]);
LABEL_61:
    v19 = (_UNICODE_STRING *)Handle;
LABEL_62:
    v39 = 0;
    v20 = 0;
    if ( KeySemantics < 0 )
      goto LABEL_35;
  }
  if ( KeySemantics >= 0 && (v48 & 4) != 0 )
    *a8 = (HANDLE)((unsigned __int64)*a8 | 2);
LABEL_35:
  if ( v10 && v10 != v13 )
    NtClose(v10);
LABEL_38:
  if ( v50[1] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v50[1]);
LABEL_40:
  if ( (v48 & 0x20) != 0 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  *Source = v16;
  return RtlNtStatusToDosError(KeySemantics);
}
