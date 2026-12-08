/*
 * XREFs of LdrQueryProcessModuleInformationEx
 * Callers:
 *     LdrQueryProcessModuleInformation
 *     RtlQueryProcessModuleInformation
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ExecuteHotpatchTestRuntimeFunction
 *     GetHotpatchTestRuntimeFunctionState
 *     LdrQueryInLoadOrderModuleList
 *     LdrQueryInLoadOrderModuleList32
 *     LdrQueryModuleInfoFromLdrEntry
 *     LdrQueryModuleInfoFromLdrEntry32
 *     LdrQueryModuleInfoLocalLoaderLock
 *     LdrQueryModuleInfoLocalLoaderUnlock
 *     LdrQueryNextListEntry
 *     LdrQueryNextListEntry32
 *     RtlEndStrongEnumerationHashTable
 */

__int64 __fastcall LdrQueryProcessModuleInformationEx(
        __int64 *a1,
        __int64 a2,
        PRTL_PROCESS_MODULES a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned int v6; // esi
  __int64 v7; // r14
  unsigned __int64 i; // rbx
  int v9; // r12d
  unsigned int v10; // r15d
  __int64 v11; // rax
  __int64 (__fastcall *v12)(); // rax
  __int64 (__fastcall *v13)(); // rax
  int v14; // eax
  __int64 (__fastcall *v15)(__int64, void *, void *); // rax
  char *v16; // rdx
  unsigned int v17; // ecx
  int (__fastcall *v18)(__int64 *, __int64, char *, void *, char); // rax
  int ModuleInfoFromLdrEntry; // eax
  RTL_PROCESS_MODULE_INFORMATION *v20; // rdx
  __int64 v21; // rcx
  __int64 (__fastcall *v22)(__int64, void *, void *); // rax
  int v23; // eax
  void (*v24)(void); // rax
  int v26; // [rsp+30h] [rbp-98h]
  unsigned int v27; // [rsp+34h] [rbp-94h]
  char *v28; // [rsp+40h] [rbp-88h] BYREF
  char *v29; // [rsp+48h] [rbp-80h] BYREF
  void *v30; // [rsp+50h] [rbp-78h] BYREF
  RTL_PROCESS_MODULE_INFORMATION *Modules; // [rsp+58h] [rbp-70h]
  int v32; // [rsp+60h] [rbp-68h]
  __int64 v33; // [rsp+68h] [rbp-60h]
  unsigned __int64 v34; // [rsp+70h] [rbp-58h]
  int v35; // [rsp+78h] [rbp-50h]
  RTL_PROCESS_MODULE_INFORMATION *v36; // [rsp+80h] [rbp-48h]
  __int64 *v37; // [rsp+D0h] [rbp+8h]

  v37 = a1;
  v6 = 8;
  v26 = 8;
  v29 = 0LL;
  v30 = 0LL;
  if ( a4 >= 8 )
  {
    a3->NumberOfModules = 0;
    Modules = a3->Modules;
    v27 = 0;
  }
  else
  {
    v27 = -1073741820;
    Modules = 0LL;
  }
  if ( !a1 || (v7 = a2 & 2, (a2 & 2) != 0) )
  {
    v37 = (__int64 *)&LdrpLocalProcess;
    v7 = a2 & 2;
  }
  ExecuteHotpatchTestRuntimeFunction();
  if ( !(unsigned int)GetHotpatchTestRuntimeFunctionState() || !a5 )
  {
    for ( i = 0LL; ; ++i )
    {
      v34 = i;
      if ( i >= (unsigned __int64)(a2 & 1) + 1 )
      {
        return v27;
      }
      v28 = 0LL;
      v9 = LdrpQueryProcessModuleInformationLoopDetectorCount;
      v10 = 1;
      if ( a5 )
      {
        *a5 = v6;
        v11 = v7;
      }
      else
      {
        v11 = a2 & 2;
      }
      v33 = v11;
      if ( v11 )
      {
        v12 = funcs_1800A4ED4[5 * i];
        if ( (char *)v12 == (char *)LdrQueryModuleInfoLocalLoaderLock )
        {
          LdrQueryModuleInfoLocalLoaderLock();
        }
        else
        {
          ((void (__fastcall *)(__int64 (__fastcall **)(), NTSTATUS (*)(), int (__fastcall *)(_QWORD *, _QWORD *, _QWORD *), int (__fastcall *)(__int64 *, _QWORD *, _QWORD *)))v12)(
            funcs_1800A4F03,
            LdrQueryModuleInfoLocalLoaderLock,
            LdrQueryInLoadOrderModuleList,
            LdrQueryInLoadOrderModuleList32);
        }
      }
      v13 = funcs_1800A4F03[5 * i];
      if ( (char *)v13 == (char *)LdrQueryInLoadOrderModuleList )
      {
        v14 = LdrQueryInLoadOrderModuleList(v37, &v29, &v30);
      }
      else
      {
        v14 = (char *)v13 == (char *)LdrQueryInLoadOrderModuleList32
            ? LdrQueryInLoadOrderModuleList32(v37, &v29, &v30)
            : ((__int64 (__fastcall *)(__int64 *, char **, void **, int (__fastcall *)(__int64 *, _QWORD *, _QWORD *)))v13)(
                v37,
                &v29,
                &v30,
                LdrQueryInLoadOrderModuleList32);
      }
      if ( v14 < 0 )
      {
        break;
      }
      if ( v29 )
      {
        v15 = (__int64 (__fastcall *)(__int64, void *, void *))*(&funcs_1800A4F35 + 5 * i);
        if ( v15 == LdrQueryNextListEntry )
        {
          v14 = LdrQueryNextListEntry((__int64)v37, v29, &v28);
        }
        else
        {
          v14 = v15((__int64)v37, v29, &v28);
        }
        if ( v14 < 0 )
        {
          break;
        }
        while ( 1 )
        {
          v16 = v28;
          if ( v28 == v29 )
          {
            break;
          }
          if ( !v9 )
          {
            v27 = -1073741271;
            break;
          }
          v35 = --v9;
          v6 = 296 * v10 + v26;
          v26 = v6;
          v10 = 1;
          v32 = 1;
          v17 = a4;
          if ( a4 < v6 )
          {
            v27 = -1073741820;
          }
          else
          {
            v18 = (int (__fastcall *)(__int64 *, __int64, char *, void *, char))*(&funcs_1800A4FDC + 5 * i);
            if ( v18 == LdrQueryModuleInfoFromLdrEntry )
            {
              ModuleInfoFromLdrEntry = LdrQueryModuleInfoFromLdrEntry(v37, (__int64)Modules, v28, v30, a2);
            }
            else
            {
              ModuleInfoFromLdrEntry = v18(v37, (__int64)Modules, v28, v30, a2);
            }
            if ( ModuleInfoFromLdrEntry < 0 )
            {
              v27 = ModuleInfoFromLdrEntry;
              goto LABEL_48;
            }
            v20 = Modules;
            if ( !Modules->ImageBase )
            {
              v10 = 0;
            }
            v32 = v10;
            v21 = v10;
            Modules = (RTL_PROCESS_MODULE_INFORMATION *)((char *)Modules + v21 * 296);
            v36 = &v20[v21];
            v16 = v28;
            v17 = a4;
          }
          if ( a3 && v17 >= 0x130 )
          {
            a3->NumberOfModules += v10;
          }
          v22 = (__int64 (__fastcall *)(__int64, void *, void *))*(&funcs_1800A4F35 + 5 * i);
          if ( v22 == LdrQueryNextListEntry )
          {
            v23 = LdrQueryNextListEntry((__int64)v37, v16, &v28);
          }
          else
          {
            v23 = v22((__int64)v37, v16, &v28);
          }
          if ( v23 < 0 )
          {
            v27 = v23;
            goto LABEL_48;
          }
        }
      }
LABEL_37:
      v6 = v26;
LABEL_48:
      if ( v33 )
      {
        v24 = (void (*)(void))funcs_1800A552C[5 * i];
        if ( (char *)v24 == (char *)LdrQueryModuleInfoLocalLoaderUnlock )
        {
          LdrQueryModuleInfoLocalLoaderUnlock((__int64)LdrQueryModuleInfoLocalLoaderUnlock);
        }
        else
        {
          v24();
        }
      }
      if ( a5 )
      {
        *a5 = v6;
      }
    }
    v27 = v14;
    goto LABEL_37;
  }
  *a5 = -269488145;
  return 3221225485LL;
}
