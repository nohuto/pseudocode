/*
 * XREFs of RawFieldAccess
 * Callers:
 *     AccFieldUnit
 *     ReadField
 *     WriteField
 *     WriteObject
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     FindRSAccess
 *     HeapAlloc
 *     HeapFree
 *     LogError
 *     memmove
 *     PrintDebugMessage
 */

__int64 __fastcall RawFieldAccess(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdi
  _QWORD *v8; // r12
  __int64 RSAccess; // rax
  __int64 v10; // r15
  char v11; // al
  _DWORD *v12; // r13
  unsigned int v13; // ebx
  void *v14; // rax
  void *v15; // rbp
  DWORD v16; // edx
  unsigned int v17; // ebx
  void *v18; // r8
  const void *v20; // rdx
  unsigned int v21; // ecx
  const void *v22; // rdx
  unsigned int v23; // ecx
  LPVOID v24; // rax
  char v26; // [rsp+90h] [rbp+18h]

  v7 = **(_QWORD **)(a3 + 32);
  if ( *(_WORD *)(v7 + 66) != 131 )
  {
    v17 = -1072431101;
    LogError(-1072431101);
    AcpiDiagTraceAmlError(a1, -1072431101);
    v20 = (const void *)*(unsigned __int16 *)(v7 + 66);
    v21 = 157;
    goto LABEL_16;
  }
  v8 = *(_QWORD **)(**(_QWORD **)(v7 + 96) + 96LL);
  RSAccess = FindRSAccess(*((unsigned __int8 *)v8 + 12));
  v10 = RSAccess;
  if ( !RSAccess || !*(_QWORD *)(RSAccess + 32) )
  {
    v17 = -1072431088;
    LogError(-1072431088);
    AcpiDiagTraceAmlError(a1, -1072431088);
    v20 = (const void *)*((unsigned __int8 *)v8 + 12);
    v21 = 158;
LABEL_16:
    PrintDebugMessage(v21, v20, 0LL, 0LL, 0LL);
    return v17;
  }
  _m_prefetchw(&gDebugger);
  v11 = _InterlockedAnd(&gDebugger, 0xFFFFFFEF);
  v12 = *(_DWORD **)(a3 + 32);
  v13 = 40;
  v26 = v11;
  if ( v12[7] )
  {
    v13 = v12[9] + 40;
  }
  v14 = HeapAlloc(*(HANDLE *)(a1 + 320), 0x55444648u, v13);
  v15 = v14;
  if ( !v14 )
  {
    v17 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    v22 = 0LL;
    v23 = 155;
LABEL_21:
    PrintDebugMessage(v23, v22, 0LL, 0LL, 0LL);
    goto LABEL_8;
  }
  memmove(v14, v12, v13);
  v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64, _QWORD, __int64 (__fastcall *)(__int64), __int64))(v10 + 32))(
          a2,
          *v8,
          v15,
          a4,
          *(_QWORD *)(v10 + 40),
          RestartCtxtCallback,
          a1 + 328);
  if ( v17 == -1073741789 )
  {
    v24 = HeapAlloc(gpheapGlobal, 0x46554248u, *(unsigned int *)(a4 + 16));
    *(_QWORD *)(a4 + 32) = v24;
    if ( v24 )
    {
      *(_DWORD *)(a4 + 24) = *(_DWORD *)(a4 + 16);
      *(_WORD *)(a4 + 2) = 3;
      v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64, _QWORD, __int64 (__fastcall *)(__int64), __int64))(v10 + 32))(
              a2,
              *v8,
              v15,
              a4,
              *(_QWORD *)(v10 + 40),
              RestartCtxtCallback,
              a1 + 328);
      goto LABEL_8;
    }
    v17 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    v22 = (const void *)*(unsigned int *)(a4 + 16);
    v23 = 156;
    goto LABEL_21;
  }
LABEL_8:
  if ( (v26 & 0x10) != 0 )
  {
    _InterlockedOr(&gDebugger, 0x10u);
  }
  if ( v17 == 259 )
  {
    v17 = 32772;
  }
  else if ( v17 )
  {
    LogError(-1072431080);
    AcpiDiagTraceAmlError(a1, -1072431080);
    PrintDebugMessage(0x9Fu, (const void *)*((unsigned __int8 *)v8 + 12), (const void *)(int)v17, 0LL, 0LL);
    v17 = -1072431080;
  }
  if ( v15 )
  {
    HeapFree(v15, v16, v18);
  }
  return v17;
}
