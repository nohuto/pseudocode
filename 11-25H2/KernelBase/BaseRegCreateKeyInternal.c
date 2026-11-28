/*
 * XREFs of BaseRegCreateKeyInternal @ 0x180049590
 * Callers:
 *     RegCreateKeyExInternalA @ 0x180046BD0 (RegCreateKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x180048FD0 (RegCreateKeyExInternalW.c)
 * Callees:
 *     BaseRegCreateMultipartKey @ 0x180048040 (BaseRegCreateMultipartKey.c)
 *     Wow64NtOpenKey @ 0x18004BD20 (Wow64NtOpenKey.c)
 *     Wow64NtCreateKey @ 0x18004CA20 (Wow64NtCreateKey.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18004FB00 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x1800501A0 (BaseRegGetKeySemantics.c)
 *     ExtractClassKey @ 0x1800A895C (ExtractClassKey.c)
 *     BaseRegOpenClassKeyRoot @ 0x1800BCCEC (BaseRegOpenClassKeyRoot.c)
 *     BaseRegTranslateToUserClassKey @ 0x1800BD250 (BaseRegTranslateToUserClassKey.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180129D74 (IsTermsrvDeleteKeyPresent.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

ULONG __fastcall BaseRegCreateKeyInternal(
        void *a1,
        UNICODE_STRING *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        HANDLE *a8,
        _DWORD *a9,
        __int64 a10)
{
  __int64 v10; // rdi
  unsigned int v13; // esi
  unsigned __int64 Length; // rax
  unsigned int v15; // r12d
  UNICODE_STRING v16; // xmm6
  PWCH Buffer; // rcx
  int v18; // eax
  _UNICODE_STRING *v19; // r8
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  NTSTATUS KeySemantics; // edi
  void *v27; // rcx
  int v28; // eax
  SIZE_T v29; // r8
  PVOID Heap; // rax
  _UNICODE_STRING *v31; // rcx
  unsigned __int16 v32; // si
  unsigned __int64 v33; // rdi
  __int64 v34; // rax
  _QWORD *v35; // rsi
  SIZE_T v36; // r8
  PVOID v37; // rax
  unsigned __int16 v38; // si
  unsigned __int64 v39; // rdi
  __int64 v40; // rax
  PULONG ResultLength; // [rsp+20h] [rbp-E0h]
  unsigned int v42; // [rsp+28h] [rbp-D8h]
  __int64 v43; // [rsp+30h] [rbp-D0h]
  int *v44; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v45; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v46; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING SourceString; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v49; // [rsp+78h] [rbp-88h] BYREF
  int v50; // [rsp+88h] [rbp-78h] BYREF
  int v51; // [rsp+8Ch] [rbp-74h]
  unsigned int v52; // [rsp+90h] [rbp-70h]
  __int64 v53; // [rsp+98h] [rbp-68h]
  HANDLE KeyHandle[2]; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v55[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v56; // [rsp+C0h] [rbp-40h] BYREF
  PVOID P; // [rsp+D0h] [rbp-30h]
  int v58; // [rsp+D8h] [rbp-28h]
  PVOID v59[2]; // [rsp+E0h] [rbp-20h] BYREF
  ULONG v60; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v61; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v62; // [rsp+108h] [rbp+8h]
  __int128 v63; // [rsp+118h] [rbp+18h]
  _DWORD *v64; // [rsp+128h] [rbp+28h]
  __int128 v65; // [rsp+130h] [rbp+30h] BYREF
  __int128 v66; // [rsp+140h] [rbp+40h]
  __int64 v67; // [rsp+150h] [rbp+50h]
  __int64 v68; // [rsp+158h] [rbp+58h]
  __int128 KeyInformation; // [rsp+160h] [rbp+60h] BYREF
  __int128 v70; // [rsp+170h] [rbp+70h]
  __int64 v71; // [rsp+180h] [rbp+80h]
  _BYTE v72[384]; // [rsp+190h] [rbp+90h] BYREF

  v10 = a10;
  v64 = a9;
  KeyHandle[0] = a1;
  v67 = 0LL;
  LODWORD(v68) = 0;
  v71 = 0LL;
  v13 = a4;
  P = 0LL;
  v52 = a4;
  v53 = a10;
  v65 = 0LL;
  v59[0] = 0LL;
  v66 = 0LL;
  v50 = 0;
  KeyInformation = 0LL;
  v60 = 0;
  v70 = 0LL;
  v56 = 0LL;
  memset_0(v72, 0, sizeof(v72));
  Length = a2->Length;
  v59[1] = 0LL;
  v15 = 1;
  v58 = 1;
  Handle = 0LL;
  v16 = *a2;
  if ( (unsigned int)Length < 2
    || (Buffer = a2->Buffer) == 0LL
    || (Length & 1) != 0
    || Buffer[(Length >> 1) - 1]
    || !a8
    || !a3
    || (*(_WORD *)a3 & 1) != 0
    || *(_WORD *)a3 && !*(_QWORD *)(a3 + 8) )
  {
    KeySemantics = -1073741811;
    goto LABEL_39;
  }
  *a8 = 0LL;
  a2->Length -= 2;
  if ( *a2->Buffer == 92 )
  {
    KeySemantics = -1073741767;
    goto LABEL_39;
  }
  if ( *(_WORD *)a3 )
    *(_WORD *)a3 -= 2;
  v18 = 64;
  v51 = 64;
  if ( a6 )
  {
    if ( *(_BYTE *)(a6 + 24) )
      v18 = 66;
    v51 = v18;
  }
  if ( (v13 & 8) != 0 )
    v51 = v18 | 0x100;
  if ( ((__int64)KeyHandle[0] & 2) == 0
    && ((g_RegKrnGlobalState & 2) == 0 || !(unsigned int)ExtractClassKey(KeyHandle, a2, a10)) )
  {
    v19 = a2;
    Handle = KeyHandle[0];
    v46 = a2;
    goto LABEL_18;
  }
  LODWORD(v56) = v56 & 0xFFFFFFDF;
  P = v72;
  HIDWORD(v56) = 384;
  KeySemantics = BaseRegGetKeySemantics(KeyHandle[0], a2);
  if ( KeySemantics >= 0 )
  {
    v46 = 0LL;
    *(_OWORD *)v55 = 0LL;
    v28 = BaseRegOpenClassKeyFromLocation(&v56, KeyHandle[0], a2, 0x2000000LL, 2, v13, &v46, v53);
    KeySemantics = v28;
    if ( v28 >= 0 )
    {
      v15 = 0;
      NtClose(v46);
LABEL_77:
      WORD1(v55[0]) = *(_WORD *)P + 362;
      v55[1] = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, WORD1(v55[0]));
      if ( v55[1] )
      {
        KeySemantics = BaseRegOpenClassKeyRoot(&v56, &Handle, v55, v15, v53);
        if ( KeySemantics < 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v55[1]);
          goto LABEL_34;
        }
        v19 = (_UNICODE_STRING *)v59;
        *(_OWORD *)v59 = *(_OWORD *)v55;
        v46 = v59;
        while ( 1 )
        {
          v10 = v53;
LABEL_18:
          if ( a6 )
          {
            v27 = *(void **)(a6 + 8);
            if ( v27 )
            {
              if ( !RtlValidRelativeSecurityDescriptor(v27, *(_DWORD *)(a6 + 16), 0) )
              {
                KeySemantics = -1073741811;
                goto LABEL_34;
              }
              v19 = (_UNICODE_STRING *)v46;
            }
          }
          *((_QWORD *)&v65 + 1) = Handle;
          DWORD2(v66) = v51;
          LODWORD(v65) = 48;
          *(_QWORD *)&v66 = v19;
          if ( a6 )
            v67 = *(_QWORD *)(a6 + 8);
          else
            v67 = 0LL;
          v44 = &v50;
          v68 = 0LL;
          if ( v10 )
            v43 = v10;
          else
            v43 = 0LL;
          v42 = v13;
          HIDWORD(ResultLength) = HIDWORD(a3);
          v20 = Wow64NtCreateKey(a8, a5, &v65);
          KeySemantics = v20;
          if ( v20 == 1073741846 )
          {
            KeySemantics = NtQueryKey(*a8, KeyCachedInformation, &KeyInformation, 0x28u, &v60);
            NtClose(*a8);
            if ( KeySemantics < 0 )
              goto LABEL_26;
            *a8 = (HANDLE)SDWORD1(v70);
          }
          else if ( v20 < 0 )
          {
            goto LABEL_26;
          }
          if ( v50 == 1 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v22, v21, v23, v24) )
          {
            LODWORD(ResultLength) = v13;
            TermsrvCreateRegEntry(*a8, &v65, 0LL, a3, ResultLength);
          }
LABEL_26:
          while ( (g_RegKrnGlobalState & 2) == 0 || !v58 || KeySemantics != -1073741790 || (v56 & 4) == 0 || !v15 )
          {
            v58 = 0;
            if ( KeySemantics < 0 )
            {
              KeySemantics = BaseRegCreateMultipartKey(Handle, (__int64)v46, a3, v13, a5, a6, a8, v64, v51);
            }
            else if ( v64 )
            {
              *v64 = v50;
            }
            if ( (g_RegKrnGlobalState & 2) == 0 || KeySemantics != -1073741790 )
            {
              if ( KeySemantics >= 0 && (v56 & 4) != 0 )
                *a8 = (HANDLE)((unsigned __int64)*a8 | 2);
              goto LABEL_34;
            }
            if ( (v56 & 4) == 0 || !v15 )
              goto LABEL_34;
            if ( v59[1] )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v59[1]);
              v59[1] = 0LL;
            }
            KeySemantics = -1073741790;
            *(_QWORD *)&SourceString.Length = 0LL;
            SourceString.Buffer = 0LL;
            if ( (v56 & 4) != 0 )
            {
              v45 = 0;
              if ( Handle )
              {
                NtClose(Handle);
                Handle = 0LL;
              }
              v15 = 0;
              SourceString.MaximumLength = *(_WORD *)P + 362;
              SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.MaximumLength);
              if ( !SourceString.Buffer )
                goto LABEL_118;
              KeySemantics = BaseRegTranslateToUserClassKey(&v56, &SourceString, &v45);
              if ( KeySemantics >= 0 )
              {
                *(_QWORD *)&v63 = 0LL;
                DWORD2(v63) = 0;
                v29 = (unsigned __int16)(SourceString.MaximumLength - v45 + 2);
                *(_OWORD *)v55 = 0LL;
                v61 = 0LL;
                *((_WORD *)v46 + 1) = v29;
                v62 = 0LL;
                Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
                v31 = (_UNICODE_STRING *)v46;
                *((_QWORD *)v46 + 1) = Heap;
                if ( Heap )
                {
                  v32 = v45;
                  v55[1] = SourceString.Buffer;
                  LOWORD(v55[0]) = v45;
                  v33 = 2 * (((unsigned __int64)v45 + 2) >> 1);
                  SourceString.Buffer = (PWCH)((char *)SourceString.Buffer + v33);
                  SourceString.Length += -2 - v45;
                  SourceString.MaximumLength += -2 - v45;
                  RtlCopyUnicodeString(v31, &SourceString);
                  SourceString.Length += v32 + 2;
                  SourceString.Buffer = (PWCH)((char *)SourceString.Buffer - v33);
                  *(_QWORD *)&v62 = v55;
                  v34 = v53;
                  *((_QWORD *)&v61 + 1) = 0LL;
                  LODWORD(v61) = 48;
                  SourceString.MaximumLength += v32 + 2;
                  DWORD2(v62) = 64;
                  if ( !v53 )
                    v34 = 0LL;
                  v63 = 0LL;
                  KeySemantics = Wow64NtOpenKey(&Handle, 0x2000000LL, &v61, 0LL, v34, v42, v43, v44);
                  if ( KeySemantics < 0 )
                  {
                    v35 = v46;
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)v46 + 1));
                    v35[1] = 0LL;
                  }
                  v13 = v52;
                }
                else
                {
                  KeySemantics = -1073741801;
                }
              }
              if ( SourceString.Buffer )
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
            }
            if ( KeySemantics < 0 )
              goto LABEL_34;
            KeySemantics = -1073741772;
          }
          if ( v59[1] )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v59[1]);
            v59[1] = 0LL;
          }
          KeySemantics = -1073741790;
          *(_QWORD *)&v49.Length = 0LL;
          v49.Buffer = 0LL;
          if ( (v56 & 4) == 0 )
            goto LABEL_50;
          v45 = 0;
          if ( Handle )
          {
            NtClose(Handle);
            Handle = 0LL;
          }
          v15 = 0;
          v49.MaximumLength = *(_WORD *)P + 362;
          v49.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v49.MaximumLength);
          if ( !v49.Buffer )
          {
LABEL_118:
            KeySemantics = -1073741801;
            goto LABEL_34;
          }
          KeySemantics = BaseRegTranslateToUserClassKey(&v56, &v49, &v45);
          if ( KeySemantics < 0 )
            goto LABEL_115;
          *(_QWORD *)&v63 = 0LL;
          DWORD2(v63) = 0;
          v36 = (unsigned __int16)(v49.MaximumLength - v45 + 2);
          *(_OWORD *)v55 = 0LL;
          v61 = 0LL;
          *((_WORD *)v46 + 1) = v36;
          v62 = 0LL;
          v37 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v36);
          v19 = (_UNICODE_STRING *)v46;
          *((_QWORD *)v46 + 1) = v37;
          if ( v37 )
          {
            v38 = v45;
            v55[1] = v49.Buffer;
            LOWORD(v55[0]) = v45;
            v39 = 2 * (((unsigned __int64)v45 + 2) >> 1);
            v49.Buffer = (PWCH)((char *)v49.Buffer + v39);
            v49.Length += -2 - v45;
            v49.MaximumLength += -2 - v45;
            RtlCopyUnicodeString(v19, &v49);
            v49.Length += v38 + 2;
            v49.Buffer = (PWCH)((char *)v49.Buffer - v39);
            *(_QWORD *)&v62 = v55;
            v49.MaximumLength += v38 + 2;
            v40 = v53;
            LODWORD(v61) = 48;
            *((_QWORD *)&v61 + 1) = 0LL;
            DWORD2(v62) = 64;
            if ( !v53 )
              v40 = 0LL;
            v63 = 0LL;
            KeySemantics = Wow64NtOpenKey(&Handle, 0x2000000LL, &v61, 0LL, v40, v42, v43, v44);
            if ( KeySemantics >= 0 )
            {
              v13 = v52;
LABEL_115:
              v19 = (_UNICODE_STRING *)v46;
              goto LABEL_116;
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)v46 + 1));
            v19 = (_UNICODE_STRING *)v46;
            *((_QWORD *)v46 + 1) = 0LL;
            v13 = v52;
          }
          else
          {
            KeySemantics = -1073741801;
          }
LABEL_116:
          if ( !v49.Buffer )
            goto LABEL_51;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49.Buffer);
LABEL_50:
          v19 = (_UNICODE_STRING *)v46;
LABEL_51:
          if ( KeySemantics < 0 )
            goto LABEL_34;
        }
      }
      KeySemantics = -1073741801;
      goto LABEL_37;
    }
    if ( v28 == -1073741772 )
      goto LABEL_77;
LABEL_34:
    if ( Handle && Handle != KeyHandle[0] )
      NtClose(Handle);
  }
LABEL_37:
  if ( v59[1] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v59[1]);
LABEL_39:
  if ( (v56 & 0x20) != 0 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  *a2 = v16;
  return RtlNtStatusToDosError(KeySemantics);
}
