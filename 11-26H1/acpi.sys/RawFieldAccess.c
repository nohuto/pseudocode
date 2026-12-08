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
  signed __int32 v11; // r13d
  bool v12; // zf
  signed __int32 v13; // eax
  _DWORD *v14; // rax
  unsigned int v15; // ebx
  void *v16; // rax
  void *v17; // rbp
  DWORD v18; // edx
  unsigned int v19; // ebx
  void *v20; // r8
  const void *v22; // rdx
  unsigned int v23; // ecx
  const void *v24; // rdx
  unsigned int v25; // ecx
  LPVOID v26; // rax
  void *Src; // [rsp+90h] [rbp+18h]

  v7 = **(_QWORD **)(a3 + 32);
  if ( *(_WORD *)(v7 + 66) != 131 )
  {
    v19 = -1072431101;
    LogError(-1072431101);
    AcpiDiagTraceAmlError(a1, -1072431101);
    v22 = (const void *)*(unsigned __int16 *)(v7 + 66);
    v23 = 157;
    goto LABEL_18;
  }
  v8 = *(_QWORD **)(**(_QWORD **)(v7 + 96) + 96LL);
  RSAccess = FindRSAccess(*((unsigned __int8 *)v8 + 12));
  v10 = RSAccess;
  if ( !RSAccess || !*(_QWORD *)(RSAccess + 32) )
  {
    v19 = -1072431088;
    LogError(-1072431088);
    AcpiDiagTraceAmlError(a1, -1072431088);
    v22 = (const void *)*((unsigned __int8 *)v8 + 12);
    v23 = 158;
LABEL_18:
    PrintDebugMessage(v23, v22, 0LL, 0LL, 0LL);
    return v19;
  }
  _m_prefetchw(&gDebugger);
  v11 = gDebugger;
  do
  {
    v13 = _InterlockedCompareExchange(&gDebugger, v11 & 0xFFFFFFEF, v11);
    v12 = v11 == v13;
    v11 = v13;
  }
  while ( !v12 );
  v14 = *(_DWORD **)(a3 + 32);
  v15 = 40;
  Src = v14;
  if ( v14[7] )
  {
    v15 = v14[9] + 40;
  }
  v16 = HeapAlloc(*(HANDLE *)(a1 + 320), 0x55444648u, v15);
  v17 = v16;
  if ( !v16 )
  {
    v19 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    v24 = 0LL;
    v25 = 155;
LABEL_23:
    PrintDebugMessage(v25, v24, 0LL, 0LL, 0LL);
    goto LABEL_10;
  }
  memmove(v16, Src, v15);
  v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64, _QWORD, __int64 (__fastcall *)(__int64), __int64))(v10 + 32))(
          a2,
          *v8,
          v17,
          a4,
          *(_QWORD *)(v10 + 40),
          RestartCtxtCallback,
          a1 + 328);
  if ( v19 == -1073741789 )
  {
    v26 = HeapAlloc(gpheapGlobal, 0x46554248u, *(unsigned int *)(a4 + 16));
    *(_QWORD *)(a4 + 32) = v26;
    if ( v26 )
    {
      *(_DWORD *)(a4 + 24) = *(_DWORD *)(a4 + 16);
      *(_WORD *)(a4 + 2) = 3;
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64, _QWORD, __int64 (__fastcall *)(__int64), __int64))(v10 + 32))(
              a2,
              *v8,
              v17,
              a4,
              *(_QWORD *)(v10 + 40),
              RestartCtxtCallback,
              a1 + 328);
      goto LABEL_10;
    }
    v19 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    v24 = (const void *)*(unsigned int *)(a4 + 16);
    v25 = 156;
    goto LABEL_23;
  }
LABEL_10:
  if ( (v11 & 0x10) != 0 )
  {
    _InterlockedOr(&gDebugger, 0x10u);
  }
  if ( v19 == 259 )
  {
    v19 = 32772;
  }
  else if ( v19 )
  {
    LogError(-1072431080);
    AcpiDiagTraceAmlError(a1, -1072431080);
    PrintDebugMessage(0x9Fu, (const void *)*((unsigned __int8 *)v8 + 12), (const void *)(int)v19, 0LL, 0LL);
    v19 = -1072431080;
  }
  if ( v17 )
  {
    HeapFree(v17, v18, v20);
  }
  return v19;
}
