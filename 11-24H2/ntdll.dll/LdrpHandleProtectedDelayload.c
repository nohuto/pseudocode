/*
 * XREFs of LdrpHandleProtectedDelayload
 * Callers:
 *     LdrResolveDelayLoadedAPI
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AVrfCallAPILookupCallback
 *     LdrControlFlowGuardEnforced
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByHandle
 *     LdrpLoadForwardedDll
 *     LdrpLogDelayLoadTrigger
 *     LdrpRedirectDelayloadFailure
 *     LdrpReleaseDllPath
 *     LdrpResolveProcedureAddress
 *     LdrpWriteBackProtectedDelayLoad
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpxLookupFunctionTable
 *     strlen
 */

__int64 __fastcall LdrpHandleProtectedDelayload(
        _QWORD *a1,
        unsigned int *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  __int64 (__fastcall *v6)(__int64, __int64); // rbx
  __int64 v9; // r14
  PVOID *v10; // r15
  char *v11; // r14
  int v12; // edi
  __int64 v13; // rbx
  size_t v14; // rax
  __int64 v15; // rdx
  NTSTATUS Status; // edi
  void *v17; // rbx
  unsigned int *v18; // r9
  char *v19; // r8
  __int64 v20; // r15
  char **v21; // r12
  unsigned int v22; // ebx
  char **v23; // rdi
  signed __int64 v24; // r13
  _QWORD *v25; // r12
  __int64 v26; // rdx
  __int64 v27; // r8
  char *v28; // rax
  ULONG v29; // r9d
  char *v30; // r12
  __int64 v31; // rbx
  char **Heap; // rax
  PVOID v34; // [rsp+40h] [rbp-548h] BYREF
  NTSTATUS v35; // [rsp+48h] [rbp-540h]
  __int64 v36; // [rsp+50h] [rbp-538h] BYREF
  char **v37; // [rsp+58h] [rbp-530h]
  char *v38; // [rsp+60h] [rbp-528h] BYREF
  int v39[2]; // [rsp+68h] [rbp-520h]
  char *v40; // [rsp+70h] [rbp-518h]
  __int64 v41; // [rsp+78h] [rbp-510h]
  char *v42; // [rsp+80h] [rbp-508h] BYREF
  ANSI_STRING SourceString; // [rsp+88h] [rbp-500h] BYREF
  void (__fastcall *v44)(char **, _QWORD, char *, _QWORD, _QWORD); // [rsp+98h] [rbp-4F0h]
  __int64 v45; // [rsp+A0h] [rbp-4E8h]
  __int64 v46; // [rsp+A8h] [rbp-4E0h]
  int v47[2]; // [rsp+B0h] [rbp-4D8h]
  __int128 v48; // [rsp+B8h] [rbp-4D0h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-4C0h]
  int v50[8]; // [rsp+D0h] [rbp-4B8h] BYREF
  __int64 v51; // [rsp+F0h] [rbp-498h]
  _BYTE BaseAddress[1024]; // [rsp+150h] [rbp-438h] BYREF

  v6 = (__int64 (__fastcall *)(__int64, __int64))a4;
  v46 = a4;
  *(_QWORD *)v47 = a3;
  *(_QWORD *)v39 = a2;
  v9 = a5;
  v41 = a5;
  memset_thunk_772440563353939046(BaseAddress, 0, 0x400uLL);
  v36 = 0LL;
  v34 = 0LL;
  v10 = (PVOID *)(a1[6] + a2[2]);
  if ( *v10 )
  {
    Status = LdrpFindLoadedDllByHandle(*v10, (__int64 *)&v34, 0LL);
    v35 = Status;
  }
  else
  {
    v11 = (char *)(a1[6] + a2[1]);
    v12 = a6;
    if ( !a6 )
    {
      v12 = *((_DWORD *)a1 + 68);
    }
    v13 = a1[10];
    memset_thunk_772440563353939046(v50, 0, 0x80uLL);
    v50[6] = v12 & 0xFFFFFFFE;
    v51 = v13;
    *(_QWORD *)&SourceString.Length = 0LL;
    SourceString.Buffer = v11;
    if ( v11 )
    {
      v14 = strlen(v11);
      if ( v14 >= 0xFFFF )
      {
        LOWORD(v14) = -2;
      }
      SourceString.Length = v14;
      SourceString.MaximumLength = v14 + 1;
    }
    Status = LdrpLoadForwardedDll(&SourceString, (int)v50, (__int64)a1, a1, 3, (__int64)&v34);
    v35 = Status;
    if ( Status < 0 )
    {
      v9 = v41;
    }
    else
    {
      if ( (a1[13] & 0x8000) == 0 )
      {
        *v10 = (PVOID)*((_QWORD *)v34 + 6);
      }
      v9 = v41;
      LdrpLogDelayLoadTrigger((__int64)a1, a2, (__int64)v34, v41);
    }
    LdrpReleaseDllPath((__int64)v50, v15);
    v6 = (__int64 (__fastcall *)(__int64, __int64))v46;
  }
  if ( Status < 0 )
  {
    v31 = LdrpRedirectDelayloadFailure(
            (__int64)a1,
            0LL,
            a2,
            *(__int64 (__fastcall **)(__int64, _DWORD *))v47,
            v6,
            v9,
            Status);
    v36 = v31;
    if ( v31 && (Status == STATUS_APISET_NOT_HOSTED || Status == STATUS_DLL_NOT_FOUND) )
    {
      LdrpWriteBackProtectedDelayLoad((__int64)a1, (char *)v9, (__int64)&v36, 1u, 0);
    }
  }
  else
  {
    v17 = (void *)*((_QWORD *)v34 + 6);
    if ( LdrControlFlowGuardEnforced() )
    {
      v48 = 0LL;
      v49 = 0LL;
      if ( (unsigned __int64)v17 < *((_QWORD *)&xmmword_1801EC440 + 1)
        || (unsigned __int64)v17 >= *((_QWORD *)&xmmword_1801EC440 + 1)
                                  + (unsigned __int64)(unsigned int)qword_1801EC450 )
      {
        RtlpxLookupFunctionTable(v17, (char **)&v48);
      }
      else
      {
        v48 = xmmword_1801EC440;
      }
      if ( *((void **)&v48 + 1) != v17 )
      {
        __fastfail(0x18u);
      }
    }
    v18 = a2;
    v19 = (char *)(a1[6] + a2[3]);
    v40 = v19;
    v20 = (v9 - (__int64)v19) >> 3;
    LODWORD(v9) = 0;
    if ( *(_QWORD *)v19 )
    {
      do
      {
        v9 = (unsigned int)(v9 + 1);
      }
      while ( *(_QWORD *)&v19[8 * v9] );
    }
    if ( (unsigned int)v9 > 0x80 )
    {
      Heap = (char **)RtlAllocateHeap(LdrpHeap, NtdllBaseTag + 0x40000, 8LL * (unsigned int)v9);
      v37 = Heap;
      v18 = a2;
      if ( Heap )
      {
        v21 = Heap;
        v19 = v40;
      }
      else
      {
        v37 = (char **)BaseAddress;
        v19 = (char *)v41;
        v40 = (char *)v41;
        LODWORD(v9) = v9 - v20;
        if ( (unsigned int)v9 > 0x80 )
        {
          LODWORD(v9) = 128;
        }
        LODWORD(v20) = 0;
        v21 = (char **)BaseAddress;
      }
    }
    else
    {
      v21 = (char **)BaseAddress;
      v37 = (char **)BaseAddress;
    }
    if ( g_ShimsEnabled )
    {
      v44 = (void (__fastcall *)(char **, _QWORD, char *, _QWORD, _QWORD))(__ROR8__(
                                                                             g_pfnSE_GetProcAddressForCaller,
                                                                             64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie);
    }
    else
    {
      v44 = 0LL;
    }
    v22 = 0;
    if ( (_DWORD)v9 )
    {
      v23 = v21;
      v24 = v19 - (char *)v21;
      v45 = v36;
      do
      {
        *v23 = 0LL;
        if ( v22 == (_DWORD)v20
          || (unsigned __int64)&(*(char **)((char *)v23 + v24))[-a1[6]] < *((unsigned int *)a1 + 16) )
        {
          v25 = v34;
          *(_QWORD *)&SourceString.Length = v34;
          v42 = 0LL;
          v38 = 0LL;
          v26 = a1[6];
          v27 = *(_QWORD *)(v26 + v18[4] + 8 * ((__int64)&v19[8LL * v22 - (v26 + v18[3])] >> 3));
          if ( v27 < 0 )
          {
            v28 = 0LL;
            v29 = (unsigned __int16)v27;
          }
          else
          {
            v28 = (char *)(v27 + v26 + 2);
            v29 = 0;
          }
          LODWORD(v36) = LdrpResolveProcedureAddress((__int64)a1, v34, v28, v29, 0, &v38);
          if ( (int)v36 < 0 )
          {
            goto LABEL_34;
          }
          if ( AvrfpAPILookupCallbacksEnabled )
          {
            AVrfCallAPILookupCallback(a1[6], v25[6], v38, 1u, (__int64 *)&v38);
          }
          if ( v44 )
          {
            v42 = 0LL;
            v30 = v38;
            v44(&v42, *(_QWORD *)&SourceString.Length, v38, a1[6], 0LL);
            if ( v42 )
            {
              v30 = v42;
            }
          }
          else
          {
LABEL_34:
            v30 = v38;
          }
          *v23 = v30;
          v21 = v37;
          v19 = v40;
          if ( v22 == (_DWORD)v20 )
          {
            v35 = v36;
            v45 = (__int64)v37[(unsigned int)v20];
          }
        }
        ++v22;
        ++v23;
        v18 = *(unsigned int **)v39;
      }
      while ( v22 < (unsigned int)v9 );
      Status = v35;
      v31 = v45;
    }
    else
    {
      v31 = v36;
    }
    if ( Status < 0 )
    {
      v31 = LdrpRedirectDelayloadFailure(
              (__int64)a1,
              (__int64)v34,
              *(unsigned int **)v39,
              *(__int64 (__fastcall **)(__int64, _DWORD *))v47,
              (__int64 (__fastcall *)(__int64, __int64))v46,
              v41,
              Status);
      v36 = v31;
      if ( v31 )
      {
        if ( (unsigned int)(Status + 1073741512) <= 1
          || Status == STATUS_PROCEDURE_NOT_FOUND
          || Status == STATUS_APISET_NOT_HOSTED )
        {
          v21[(unsigned int)v20] = (char *)v31;
        }
      }
    }
    LdrpWriteBackProtectedDelayLoad((__int64)a1, v40, (__int64)v21, v9, v20);
    if ( BaseAddress != (_BYTE *)v21 )
    {
      RtlFreeHeap(LdrpHeap, 0, v21);
    }
    LdrpDereferenceModule((char *)v34);
  }
  return v31;
}
