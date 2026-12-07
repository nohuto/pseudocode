/*
 * XREFs of InitProcessSystemDpi
 * Callers:
 *     <none>
 * Callees:
 *     GetDpiServerInfoForDpi
 */

__int64 __fastcall InitProcessSystemDpi(__int64 a1)
{
  __int64 ThreadTeb; // rax
  __int64 v3; // r14
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  BOOL v8; // eax
  unsigned __int16 v9; // cx
  __int64 v10; // rdx
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-48h]
  int v13; // [rsp+78h] [rbp+10h] BYREF
  int v14; // [rsp+80h] [rbp+18h] BYREF
  volatile void *Address; // [rsp+88h] [rbp+20h]

  if ( (*(_DWORD *)(a1 + 12) & 0x80u) == 0 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 736LL) + 720LL);
  }
  else
  {
    ThreadTeb = PsGetThreadTeb((__int64)KeGetCurrentThread());
    Address = (volatile void *)(ThreadTeb + 0x2000);
    ProbeForRead((volatile void *)(ThreadTeb + 8240), 4uLL, 4u);
    Address = (volatile void *)*((unsigned int *)Address + 12);
    ProbeForRead(Address, 0x490uLL, 4u);
    v3 = *((_QWORD *)Address + 60);
  }
  v4 = v3 & 0x40000000000000LL;
  v5 = v3 & 0x20000000000000LL;
  v14 = 0;
  v13 = 0;
  LODWORD(v12) = 0;
  FastGetProfileDwordEx(0LL, 4LL, (__int64)L"EnablePerProcessSystemDPI", 0LL, v12, (__int64)&v14, (__int64)&v13);
  if ( v4 )
  {
    v8 = 0;
  }
  else
  {
    v8 = v5 || v13 || v14 != 0;
  }
  if ( v8 )
  {
    v9 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(GetDispInfo(v7, v6) + 104) + 40LL) + 64LL);
    *(_WORD *)(a1 + 272) = v9;
    return GetDpiServerInfoForDpi(v9, v10);
  }
  else
  {
    result = *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056) + 6998LL);
    *(_WORD *)(a1 + 272) = result;
  }
  return result;
}
