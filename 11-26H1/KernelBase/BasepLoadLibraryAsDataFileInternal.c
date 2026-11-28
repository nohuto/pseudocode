/*
 * XREFs of BasepLoadLibraryAsDataFileInternal @ 0x18004E930
 * Callers:
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     BasepTrackDataFileHandle @ 0x18012C5C4 (BasepTrackDataFileHandle.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BasepLoadLibraryAsDataFileInternal(
        _UNICODE_STRING *Source,
        PCWSTR SourceString,
        WCHAR *a3,
        char a4,
        PVOID *DllHandle)
{
  char v5; // di
  NTSTATUS v10; // eax
  NTSTATUS DllHandleByName; // ebx
  __int64 Length; // r9
  char v13; // r8
  PWCH Buffer; // rdx
  __int16 *v15; // rax
  __int16 v16; // cx
  const WCHAR *v17; // rcx
  HANDLE v18; // rdi
  ULONG v19; // eax
  void *v20; // rsi
  USHORT v22; // cx
  _UNICODE_STRING *p_BaseDllName; // rcx
  HANDLE FileW; // rax
  int v25; // eax
  ULONG v26; // ecx
  unsigned int v27; // ebx
  PVOID BaseAddress; // [rsp+50h] [rbp-B0h] BYREF
  PUNICODE_STRING FullNameOut; // [rsp+58h] [rbp-A8h] BYREF
  ULONG_PTR ViewSize; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE SectionHandle; // [rsp+68h] [rbp-98h] BYREF
  PVOID P[2]; // [rsp+70h] [rbp-90h] BYREF
  PVOID Context; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING StaticString; // [rsp+98h] [rbp-68h] BYREF
  HANDLE v36; // [rsp+A8h] [rbp-58h] BYREF
  PIMAGE_NT_HEADERS NtHeader; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING BaseDllName; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING PathString; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v41; // [rsp+E8h] [rbp-18h]
  _BYTE v42[28]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v43; // [rsp+118h] [rbp+18h]
  char v44; // [rsp+130h] [rbp+30h] BYREF

  v5 = 0;
  StaticString.Buffer = (PWCH)&v44;
  Context = 0LL;
  FullNameOut = 0LL;
  NtHeader = 0LL;
  SectionHandle = 0LL;
  *(_QWORD *)&StaticString.Length = 0x1000000LL;
  BaseAddress = 0LL;
  ViewSize = 0LL;
  DestinationString = 0LL;
  PathString = 0LL;
  *(_OWORD *)P = 0LL;
  BaseDllName = 0LL;
  UnicodeString = 0LL;
  v10 = RtlDosApplyFileIsolationRedirection_Ustr(
          1u,
          Source,
          (PUNICODE_STRING)&DefaultExtension,
          &StaticString,
          &UnicodeString,
          &FullNameOut,
          0LL,
          0LL,
          0LL);
  DllHandleByName = v10;
  if ( v10 >= 0 )
  {
    DllHandleByName = LdrGetDllHandleByName(0LL, FullNameOut, DllHandle);
    if ( DllHandleByName != -1073741515 )
      goto LABEL_47;
  }
  else
  {
    if ( v10 != -1072365560 )
      return (unsigned int)DllHandleByName;
    Length = Source->Length;
    v13 = 0;
    Buffer = Source->Buffer;
    v15 = (__int16 *)((char *)Buffer + Length);
    while ( --v15 >= (__int16 *)Buffer )
    {
      v16 = *v15;
      if ( *v15 == 46 )
      {
        v13 = 1;
        while ( 1 )
        {
          if ( --v15 < (__int16 *)Buffer )
            goto LABEL_33;
          if ( *v15 == 47 || *v15 == 92 )
          {
            v5 = 1;
            goto LABEL_14;
          }
        }
      }
      if ( v16 == 92 || v16 == 47 )
      {
        v5 = 1;
        goto LABEL_14;
      }
    }
LABEL_33:
    P[1] = 0LL;
    if ( v13 )
    {
      v22 = _mm_cvtsi128_si32(*(__m128i *)Source);
      for ( BaseDllName = *Source; v22 >= 2u; BaseDllName.Length = v22 )
      {
        if ( BaseDllName.Buffer[((unsigned __int64)v22 >> 1) - 1] != 46 )
          break;
        v22 -= 2;
      }
      p_BaseDllName = &BaseDllName;
    }
    else
    {
      v27 = Length + 10;
      if ( (unsigned int)(Length + 10) > 0xFFFE )
        return (unsigned int)-1073741562;
      P[1] = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
      if ( !P[1] )
        return (unsigned int)-1073741801;
      LOWORD(P[0]) = 0;
      WORD1(P[0]) = v27;
      RtlAppendUnicodeStringToString((PUNICODE_STRING)P, Source);
      RtlAppendUnicodeStringToString((PUNICODE_STRING)P, &DefaultExtension);
      p_BaseDllName = (_UNICODE_STRING *)P;
    }
    FullNameOut = p_BaseDllName;
    DllHandleByName = LdrGetDllHandleByName(p_BaseDllName, 0LL, DllHandle);
    if ( P[1] )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
    if ( DllHandleByName != -1073741515 )
      return (unsigned int)DllHandleByName;
LABEL_14:
    if ( !a3 )
      goto LABEL_15;
    DllHandleByName = RtlInitUnicodeStringEx(&PathString, a3);
    if ( DllHandleByName < 0 )
      return (unsigned int)DllHandleByName;
    a3 = 0LL;
    DllHandleByName = RtlDosSearchPath_Ustr(
                        6u,
                        &PathString,
                        Source,
                        (PUNICODE_STRING)&DefaultExtension,
                        &StaticString,
                        &UnicodeString,
                        &FullNameOut,
                        0LL,
                        0LL);
    if ( DllHandleByName == -1073741809 )
    {
LABEL_15:
      DllHandleByName = RtlInitUnicodeStringEx(&DestinationString, SourceString);
      if ( DllHandleByName < 0 )
        return (unsigned int)DllHandleByName;
      DllHandleByName = RtlDosSearchPath_Ustr(
                          6u,
                          &DestinationString,
                          Source,
                          (PUNICODE_STRING)&DefaultExtension,
                          &StaticString,
                          &UnicodeString,
                          &FullNameOut,
                          (PSIZE_T)a3,
                          (PSIZE_T)a3);
    }
    if ( DllHandleByName < 0 )
      return (unsigned int)DllHandleByName;
    if ( v5 )
    {
      DllHandleByName = LdrGetDllHandleByName(0LL, FullNameOut, DllHandle);
      if ( DllHandleByName != -1073741515 )
        goto LABEL_47;
    }
  }
  v17 = FullNameOut->Buffer;
  if ( (a4 & 0x20) == 0 )
  {
    FileW = CreateFileW(v17, 0x80000000, 5u, 0LL, 3u, 0, 0LL);
    v18 = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
LABEL_73:
      DllHandleByName = NtCurrentTeb()->LastStatusValue;
      goto LABEL_47;
    }
    memset(v42, 0, sizeof(v42));
    v36 = 0LL;
    v41 = 0LL;
    v43 = 0LL;
    v25 = NtCreateSection(&v36, 0xF0005u, 0LL, 0LL, 2u, 0x8000000u, FileW);
    if ( v25 < 0 )
    {
      if ( v25 == -1073740702 || (unsigned int)(v25 + 1073740674) <= 1 )
        v25 = LdrAppxHandleIntegrityFailure((unsigned int)v25);
      BaseSetLastNTError(v25);
      SectionHandle = 0LL;
    }
    else
    {
      if ( v25 == 0x40000000 )
        v26 = 183;
      else
        v26 = 0;
      RtlSetLastWin32Error(v26);
      SectionHandle = v36;
      if ( v36 )
      {
        BaseAddress = 0LL;
        ViewSize = 0LL;
        DllHandleByName = NtMapViewOfSection(
                            v36,
                            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                            &BaseAddress,
                            0LL,
                            0LL,
                            0LL,
                            &ViewSize,
                            ViewShare,
                            0,
                            2u);
        if ( DllHandleByName < 0 )
          goto LABEL_45;
        DllHandleByName = RtlImageNtHeaderEx(0, BaseAddress, ViewSize, &NtHeader);
        if ( DllHandleByName >= 0 )
        {
          DllHandleByName = LdrGetDllHandleByMapping(BaseAddress, DllHandle);
          if ( DllHandleByName == -1073741515 )
          {
            v20 = (void *)((unsigned __int64)BaseAddress | 1);
            if ( (a4 & 0x40) == 0 )
            {
              NtClose(v18);
LABEL_59:
              NtClose(SectionHandle);
              goto LABEL_29;
            }
            DllHandleByName = BasepTrackDataFileHandle((unsigned __int64)BaseAddress | 1, v18);
            if ( DllHandleByName >= 0 )
              goto LABEL_59;
          }
        }
LABEL_44:
        NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
LABEL_45:
        NtClose(SectionHandle);
LABEL_46:
        NtClose(v18);
        goto LABEL_47;
      }
    }
    DllHandleByName = NtCurrentTeb()->LastStatusValue;
    goto LABEL_46;
  }
  v18 = CreateFileW(v17, 0xA0000000, 5u, 0LL, 3u, 0, 0LL);
  if ( v18 != (HANDLE)-1LL )
  {
LABEL_22:
    if ( (NtCurrentPeb()->BitField & 2) != 0 )
    {
      v19 = 0x1000000;
      if ( (a4 & 0x42) != 0 )
        v19 = 285212672;
    }
    else
    {
      v19 = 285212672;
    }
    DllHandleByName = NtCreateSection(&SectionHandle, 5u, 0LL, 0LL, 2u, v19, v18);
    if ( DllHandleByName < 0 )
      goto LABEL_46;
    BaseAddress = 0LL;
    ViewSize = 0LL;
    DllHandleByName = NtMapViewOfSection(
                        SectionHandle,
                        (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                        &BaseAddress,
                        0LL,
                        0LL,
                        0LL,
                        &ViewSize,
                        ViewShare,
                        0x40000u,
                        2u);
    if ( DllHandleByName < 0 )
      goto LABEL_45;
    DllHandleByName = RtlImageNtHeaderEx(0, BaseAddress, ViewSize, &NtHeader);
    if ( DllHandleByName >= 0 )
    {
      DllHandleByName = LdrGetDllHandleByMapping(BaseAddress, DllHandle);
      if ( DllHandleByName == -1073741515 )
      {
        NtClose(SectionHandle);
        NtClose(v18);
        v20 = (void *)((unsigned __int64)BaseAddress | 2);
LABEL_29:
        Context = 0LL;
        RtlGetActiveActivationContext(&Context);
        LdrAddLoadAsDataTable(v20, FullNameOut->Buffer, ViewSize, 0LL, (PACTIVATION_CONTEXT)Context);
        if ( UnicodeString.Buffer )
          RtlFreeUnicodeString(&UnicodeString);
        *DllHandle = v20;
        return 0;
      }
    }
    goto LABEL_44;
  }
  DllHandleByName = NtCurrentTeb()->LastStatusValue;
  if ( DllHandleByName != -1073741809 )
  {
    v18 = CreateFileW(FullNameOut->Buffer, 0x80000000, 5u, 0LL, 3u, 0, 0LL);
    if ( v18 != (HANDLE)-1LL )
      goto LABEL_22;
    goto LABEL_73;
  }
LABEL_47:
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  return (unsigned int)DllHandleByName;
}
