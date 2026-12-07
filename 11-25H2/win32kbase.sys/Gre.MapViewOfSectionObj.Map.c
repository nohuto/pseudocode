/*
 * XREFs of ?Map@MapViewOfSectionObj@Gre@@QEAA_NPEAXW4MapKind@12@_KPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?AllocateKernelSection@@YAJKKPEAPEAX@Z
 *     ?AllocateSharedSection@@YAJKPEAPEAX00@Z
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     _guard_dispatch_icall
 *     UMPDGetThreadClientPID
 */

char __fastcall Gre::MapViewOfSectionObj::Map(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        PLARGE_INTEGER SectionOffset)
{
  int v6; // esi
  PLARGE_INTEGER v9; // r14
  __int64 CurrentProcess; // rax
  int v11; // eax
  int v12; // edi
  char result; // al
  int (*v14)(void); // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  int (*v19)(void); // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned int (*v24)(void); // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 (__fastcall *v29)(void *, __int64, _QWORD, _QWORD, LONGLONG *, ULONG_PTR *, int, int, int, __int64); // rax
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  signed int v34; // eax
  __int64 v35; // [rsp+38h] [rbp-38h]
  __int64 v36; // [rsp+40h] [rbp-30h]
  __int64 v37; // [rsp+48h] [rbp-28h]
  LONGLONG QuadPart; // [rsp+60h] [rbp-10h] BYREF
  PEPROCESS Process; // [rsp+68h] [rbp-8h] BYREF
  ULONG_PTR ViewSize; // [rsp+90h] [rbp+20h] BYREF

  v6 = a3;
  if ( *(_DWORD *)(a1 + 40) != 5 )
  {
    return 0;
  }
  v9 = SectionOffset;
  ViewSize = 0LL;
  QuadPart = SectionOffset->QuadPart;
  switch ( (_DWORD)a3 )
  {
    case 0:
      CurrentProcess = PsGetCurrentProcess(a1, 0LL, a3, a4);
      LODWORD(v37) = 2;
      goto LABEL_5;
    case 1:
      CurrentProcess = PsGetCurrentProcess(a1, (unsigned int)(a3 - 1), a3, a4);
      LODWORD(v37) = 4;
LABEL_5:
      LODWORD(v36) = 0x400000;
      LODWORD(v35) = 2;
      *(_QWORD *)(a1 + 24) = CurrentProcess;
      v11 = MmMapViewOfSection(
              (__int64)a2,
              CurrentProcess,
              a1 + 16,
              0LL,
              a4,
              (__int64)&QuadPart,
              (__int64)&ViewSize,
              v35,
              v36,
              v37);
LABEL_6:
      v12 = v11;
      break;
    case 2:
      CurrentThread = GreGetCurrentThread();
      v34 = (unsigned int)UMPDGetThreadClientPID((__int64)CurrentThread, v31, v32, v33);
      Process = 0LL;
      if ( PsLookupProcessByProcessId((HANDLE)v34, &Process) < 0 )
      {
        return 0;
      }
      LODWORD(v37) = 4;
      LODWORD(v36) = 0x400000;
      LODWORD(v35) = 2;
      v12 = MmMapViewOfSection(
              (__int64)a2,
              (__int64)Process,
              a1 + 16,
              0LL,
              a4,
              (__int64)&QuadPart,
              (__int64)&ViewSize,
              v35,
              v36,
              v37);
      ObfDereferenceObject(Process);
      break;
    case 3:
      v11 = MmMapViewInSessionSpaceEx(a2, (PVOID *)(a1 + 16), &ViewSize, SectionOffset, 0LL);
      goto LABEL_6;
    case 4:
      v14 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, (unsigned int)(a3 - 3), a3, a4) + 24) + 1448LL);
      if ( !v14 )
      {
        return 0;
      }
      if ( v14() < 0 )
      {
        return 0;
      }
      v19 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v16, v15, v17, v18) + 24) + 1480LL);
      if ( !v19 || v19() < 0 )
      {
        return 0;
      }
      v24 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v21, v20, v22, v23) + 24) + 1456LL);
      if ( !v24 || !v24() )
      {
        goto LABEL_8;
      }
      v29 = *(__int64 (__fastcall **)(void *, __int64, _QWORD, _QWORD, LONGLONG *, ULONG_PTR *, int, int, int, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v26, v25, v27, v28) + 24) + 1488LL);
      if ( v29 )
      {
        v11 = v29(a2, a1 + 16, 0LL, 0LL, &QuadPart, &ViewSize, 2, 0x400000, 2, a1);
        goto LABEL_6;
      }
      v12 = -1073741637;
      break;
    default:
      return 0;
  }
  if ( v12 >= 0 )
  {
LABEL_8:
    *(_QWORD *)(a1 + 8) = v9->QuadPart - QuadPart;
    *(_QWORD *)(a1 + 32) = ViewSize;
    result = 1;
    *(_DWORD *)(a1 + 40) = v6;
    return result;
  }
  return 0;
}
