/*
 * XREFs of ?CitpProcessGetProgramId@@YAJPEAUtagPROCESSINFO@@PEAU_CIT_PROGRAM_ID@@@Z
 * Callers:
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 * Callees:
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?CitpProgramIdCalculateHash@@YA_KPEBU_CIT_PROGRAM_ID@@@Z
 *     ?CitpStringDuplicate@@YAJPEAPEAGPEBG_K@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _wcsupr
 *     GreDeleteFastMutex
 *     memmove
 */

__int64 __fastcall CitpProcessGetProgramId(struct tagPROCESSINFO *a1, struct _CIT_PROGRAM_ID *a2)
{
  char v4; // r12
  void *v5; // rsi
  PACCESS_TOKEN v6; // r15
  const char *v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentProcessWin32Process; // rax
  struct tagPROCESSINFO *v10; // rdx
  NTSTATUS v11; // eax
  int v12; // edi
  PIMAGE_NT_HEADERS v13; // rax
  ULONG TimeDateStamp; // edi
  __int64 v15; // rcx
  NTSTATUS v17; // eax
  const char *v18; // rdx
  wchar_t *v19; // rdi
  __int64 v20; // rax
  wchar_t *String; // [rsp+38h] [rbp-210h] BYREF
  PUNICODE_STRING pImageFileName; // [rsp+40h] [rbp-208h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp-200h]
  ULONG_PTR PackageSize; // [rsp+50h] [rbp-1F8h] BYREF
  ULONG_PTR Size; // [rsp+58h] [rbp-1F0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-1E8h]
  PACCESS_TOKEN v27; // [rsp+68h] [rbp-1E0h]
  ULONG v28; // [rsp+70h] [rbp-1D8h]
  int v29; // [rsp+74h] [rbp-1D4h]
  WCHAR AppId[72]; // [rsp+80h] [rbp-1C8h] BYREF
  WCHAR PackageFullName[128]; // [rsp+110h] [rbp-138h] BYREF

  v4 = 0;
  pImageFileName = 0LL;
  String = 0LL;
  v5 = 0LL;
  v26 = 0LL;
  v6 = 0LL;
  v27 = 0LL;
  BaseAddress = (PVOID)PsGetProcessSectionBaseAddress(*(_QWORD *)a1);
  if ( !BaseAddress )
  {
    v12 = -1073741637;
    goto LABEL_16;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
  v10 = (struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v10 = (struct tagPROCESSINFO *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  if ( a1 != v10 )
  {
    KeAttachProcess(*(PRKPROCESS *)a1);
    v4 = 1;
  }
  if ( (((unsigned __int8)*((_DWORD *)a1 + 202) >> 4) & 3) == 1 )
  {
    v6 = PsReferencePrimaryToken(*(PEPROCESS *)a1);
    v27 = v6;
    PackageSize = 256LL;
    Size = 130LL;
    v17 = RtlQueryPackageIdentity(v6, PackageFullName, &PackageSize, AppId, &Size, 0LL);
    if ( v17 < 0 )
    {
      CitpLogFailureWorker((unsigned int)v17, v18);
      goto LABEL_7;
    }
    v19 = (wchar_t *)Win32AllocPoolZInitImpl(256LL, PackageSize, 1231254357LL);
    String = v19;
    v20 = Win32AllocPoolZInitImpl(256LL, Size, 1231254357LL);
    v5 = (void *)v20;
    v26 = v20;
    if ( v19 && v20 )
    {
      memmove(v19, PackageFullName, PackageSize);
      wcsupr(v19);
      memmove(v5, AppId, Size);
      goto LABEL_7;
    }
    v12 = -1073741670;
LABEL_16:
    v15 = (unsigned int)v12;
LABEL_17:
    CitpLogFailureWorker(v15, v7);
    goto LABEL_18;
  }
LABEL_7:
  if ( String )
  {
    goto LABEL_12;
  }
  v11 = SeLocateProcessImageName(*(PEPROCESS *)a1, &pImageFileName);
  v12 = v11;
  if ( v11 < 0 )
  {
    pImageFileName = 0LL;
    v15 = (unsigned int)v11;
    goto LABEL_17;
  }
  if ( !pImageFileName->Length )
  {
    v12 = -1073741637;
    goto LABEL_18;
  }
  v12 = CitpStringDuplicate(&String, pImageFileName->Buffer, (unsigned __int64)pImageFileName->Length >> 1);
  if ( v12 < 0 )
  {
    goto LABEL_18;
  }
  wcsupr(String);
LABEL_12:
  v13 = RtlImageNtHeader(BaseAddress);
  TimeDateStamp = v13->FileHeader.TimeDateStamp;
  v28 = TimeDateStamp;
  LODWORD(BaseAddress) = v13->OptionalHeader.CheckSum;
  v29 = (int)BaseAddress;
  if ( v5 )
  {
    wcsupr((wchar_t *)v5);
  }
  *(_QWORD *)a2 = String;
  String = 0LL;
  *((_QWORD *)a2 + 1) = v5;
  v5 = 0LL;
  *((_DWORD *)a2 + 6) = TimeDateStamp;
  *((_DWORD *)a2 + 7) = (_DWORD)BaseAddress;
  *((_DWORD *)a2 + 8) = (*((_DWORD *)a1 + 202) >> 4) & 3;
  *((_QWORD *)a2 + 2) = CitpProgramIdCalculateHash((unsigned __int8 **)a2);
  v12 = 0;
LABEL_18:
  if ( v6 )
  {
    PsDereferencePrimaryToken(v6);
  }
  if ( pImageFileName )
  {
    ExFreePoolWithTag(pImageFileName, 0);
  }
  GreDeleteFastMutex((char *)String);
  GreDeleteFastMutex((char *)v5);
  if ( v4 )
  {
    KeDetachProcess();
  }
  return (unsigned int)v12;
}
