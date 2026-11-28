/*
 * XREFs of ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x180002C40
 * Callers:
 *     ?OpenProcessMutexInSession@CPenProcess@@MEAAPEAXXZ @ 0x180031D50 (-OpenProcessMutexInSession@CPenProcess@@MEAAPEAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180003180 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     memset_0 @ 0x180016834 (memset_0.c)
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18002FB78 (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x18002FC50 (WPP_SF_sS.c)
 *     WPP_SF_sSd @ 0x180034A70 (WPP_SF_sSd.c)
 */

HANDLE __fastcall OpenMutexInSession(unsigned int a1, const WCHAR *a2)
{
  struct _GUID *v4; // rdi
  __int64 v5; // rdx
  NTSTATUS v6; // eax
  struct _GUID *v7; // rcx
  HANDLE v8; // rbx
  NTSTATUS v9; // eax
  int v10; // r8d
  HANDLE result; // rax
  WCHAR *v12; // rax
  WCHAR v13; // cx
  WCHAR *v14; // rcx
  HANDLE MutantHandle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING v18; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES v20; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SourceString[264]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      12LL,
      &WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
      "PENSERVICE_OpenMutexInSession");
    v4 = WPP_GLOBAL_Control;
  }
  MutantHandle = 0LL;
  FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  memset_0(SourceString, 0, 0x208uLL);
  v5 = 260LL;
  if ( a1 )
  {
    StringCchPrintfW((unsigned __int16 *)SourceString, 0x104uLL, L"\\Sessions\\%d\\BaseNamedObjects", a1);
    v4 = WPP_GLOBAL_Control;
  }
  else
  {
    v12 = SourceString;
    do
    {
      if ( v5 == -2147483386 )
        break;
      v13 = *(WCHAR *)((char *)v12 + (char *)L"\\BaseNamedObjects" - (char *)SourceString);
      if ( !v13 )
        break;
      *v12++ = v13;
      --v5;
    }
    while ( v5 );
    v14 = v12 - 1;
    if ( v5 )
      v14 = v12;
    *v14 = 0;
  }
  if ( v4 != (struct _GUID *)&WPP_GLOBAL_Control && (v4[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sS(
      *(_QWORD *)&v4[1].Data1,
      10,
      (unsigned int)&WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      (__int64)SourceString);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = NtOpenDirectoryObject(&FileHandle, 4u, &ObjectAttributes);
  if ( v6 >= 0 )
    goto LABEL_8;
  v8 = 0LL;
  FileHandle = 0LL;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      11,
      (unsigned int)&WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      v6);
LABEL_8:
    v7 = WPP_GLOBAL_Control;
    v8 = FileHandle;
  }
  if ( v8 )
  {
    v18 = 0LL;
    RtlInitUnicodeString(&v18, a2);
    *(_QWORD *)&v20.Length = 48LL;
    v20.ObjectName = &v18;
    memset(&v20.Attributes, 0, 24);
    v20.RootDirectory = v8;
    v9 = NtOpenMutant(&MutantHandle, 0x100000u, &v20);
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
        WPP_SF_sSd(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          13,
          v10,
          (unsigned int)"PENSERVICE_OpenMutexInSession",
          (__int64)a2,
          v9);
      MutantHandle = 0LL;
    }
    NtClose(v8);
    v7 = WPP_GLOBAL_Control;
  }
  result = MutantHandle;
  if ( !MutantHandle )
  {
    if ( v7 == (struct _GUID *)&WPP_GLOBAL_Control )
      return result;
    if ( (v7[1].Data4[4] & 4) != 0 )
    {
      WPP_SF_s(
        *(_QWORD *)&v7[1].Data1,
        14LL,
        &WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
        "PENSERVICE_OpenMutexInSession");
      result = MutantHandle;
      v7 = WPP_GLOBAL_Control;
    }
  }
  if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&v7[1].Data1,
      15LL,
      &WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
      "PENSERVICE_OpenMutexInSession");
    return MutantHandle;
  }
  return result;
}
