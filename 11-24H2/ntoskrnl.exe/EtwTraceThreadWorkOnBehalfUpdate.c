/*
 * XREFs of EtwTraceThreadWorkOnBehalfUpdate
 * Callers:
 *     IopProcessWorkItem
 *     PspUpdateContainerImpersonation
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 */

void __fastcall EtwTraceThreadWorkOnBehalfUpdate(__int64 a1, _ETHREAD *a2)
{
  __int64 v3; // rax
  int v4; // eax
  int UniqueThread; // eax
  __int64 v6; // rcx
  int v7; // [rsp+40h] [rbp-48h] BYREF
  int v8; // [rsp+44h] [rbp-44h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-38h] BYREF
  int *v10; // [rsp+60h] [rbp-28h]
  __int64 v11; // [rsp+68h] [rbp-20h]

  if ( EtwpPsProvRegHandle )
  {
    if ( (v3 = *(_QWORD *)(EtwpPsProvRegHandle + 32), *(_DWORD *)(v3 + 96))
      && (unsigned __int8)(*(_BYTE *)(v3 + 100) - 1) > 2u
      && (*(_QWORD *)(v3 + 112) & 0x8000000000002000uLL) != 0
      && (*(_QWORD *)(v3 + 120) & 0x8000000000002000uLL) == *(_QWORD *)(v3 + 120)
      || *(_WORD *)(EtwpPsProvRegHandle + 102)
      && (v6 = *(_QWORD *)(EtwpPsProvRegHandle + 40), *(_DWORD *)(v6 + 96))
      && (unsigned __int8)(*(_BYTE *)(v6 + 100) - 1) > 2u
      && (*(_QWORD *)(v6 + 112) & 0x8000000000002000uLL) != 0
      && (*(_QWORD *)(v6 + 120) & 0x8000000000002000uLL) == *(_QWORD *)(v6 + 120) )
    {
      if ( a1 )
      {
        v4 = *(_DWORD *)(a1 + 1296);
      }
      else
      {
        v4 = 0;
      }
      v7 = v4;
      UserData.Ptr = (ULONGLONG)&v7;
      *(_QWORD *)&UserData.Size = 4LL;
      if ( a2 )
      {
        UniqueThread = (int)a2->Cid.UniqueThread;
      }
      else
      {
        UniqueThread = 0;
      }
      v8 = UniqueThread;
      v11 = 4LL;
      v10 = &v8;
      EtwWriteEx(EtwpPsProvRegHandle, &ThreadWorkOnBehalfUpdate, 0LL, 1u, 0LL, 0LL, 2u, &UserData);
    }
  }
}
