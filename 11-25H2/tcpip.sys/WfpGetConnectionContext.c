/*
 * XREFs of WfpGetConnectionContext
 * Callers:
 *     ProcessALEForTransportPacket
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     GetTupleKey
 *     IsICMPError
 *     WfpAleGetTupleStateEntry
 *     WfpAleMatchStatefulEndpoint
 *     WfpCheckForTupleStateOnIcmpError
 *     WfpHandOffTupleStateToTemporaryAleEntry
 */

char __fastcall WfpGetConnectionContext(
        __int64 *a1,
        int a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        char *a7,
        char a8,
        NET_BUFFER_LIST *a9,
        unsigned __int8 *a10,
        int a11,
        char a12,
        unsigned int a13,
        __int64 *a14,
        __int64 a15,
        _DWORD *a16,
        __int64 *a17,
        _BYTE *a18)
{
  char *v18; // r10
  __int64 *v20; // r8
  __int64 TupleStateEntry; // rax
  BOOL v24; // r9d
  __int64 v26; // [rsp+70h] [rbp-71h] BYREF
  NET_BUFFER_LIST *v27; // [rsp+78h] [rbp-69h]
  __int64 v28; // [rsp+80h] [rbp-61h]
  __int64 *v29; // [rsp+88h] [rbp-59h]
  __int64 v30; // [rsp+90h] [rbp-51h]
  char *v31; // [rsp+98h] [rbp-49h]
  _BYTE *v32; // [rsp+A0h] [rbp-41h]
  _OWORD v33[2]; // [rsp+A8h] [rbp-39h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-19h]

  v18 = a7;
  v20 = a17;
  v28 = a15;
  v32 = a18;
  LOBYTE(TupleStateEntry) = 0;
  v30 = a4;
  v31 = a7;
  v27 = a9;
  v29 = a17;
  v34 = 0LL;
  v26 = 0LL;
  memset(v33, 0, sizeof(v33));
  if ( a2 == 6 )
  {
    TupleStateEntry = *a1;
    if ( *a1 )
    {
      LODWORD(TupleStateEntry) = *(_DWORD *)(TupleStateEntry + 48);
      if ( (TupleStateEntry & 0x10) != 0 )
      {
        goto LABEL_2;
      }
      if ( *a1 )
      {
        return TupleStateEntry;
      }
    }
    if ( a12 )
    {
      GetTupleKey(a3, **(_DWORD ***)(a4 + 16), a7, 6, a5, a6, 0, (__int64)v33);
      TupleStateEntry = WfpAleGetTupleStateEntry((unsigned __int8 *)v33, 1, 0LL, (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v26);
      if ( !TupleStateEntry )
      {
        if ( v26 )
        {
          LOBYTE(TupleStateEntry) = WfpHandOffTupleStateToTemporaryAleEntry(v26, a1, a14);
        }
      }
    }
    return TupleStateEntry;
  }
LABEL_2:
  *(_DWORD *)a17 = 0;
  if ( !a12 )
  {
    TupleStateEntry = *a1;
    if ( *a1 )
    {
      LODWORD(TupleStateEntry) = *(_DWORD *)(TupleStateEntry + 48);
      if ( (TupleStateEntry & 0x10) != 0 && (a9->Flags & 0x100000) != 0 )
      {
        *a16 = 1;
      }
    }
  }
  if ( a2 == 1 && a3 == 2 || a3 == 23 && a2 == 58 )
  {
    v24 = 0;
    if ( !a12 )
    {
      v24 = a10 == 0LL;
    }
    if ( !(unsigned int)IsICMPError(a3, a10, a9, v24, (__int64)a17) )
    {
      v20 = v29;
      a4 = v30;
      v18 = v31;
      goto LABEL_6;
    }
    if ( a12 )
    {
      WfpCheckForTupleStateOnIcmpError(a3, (__int64)v27, a1, a14);
    }
    TupleStateEntry = v28;
    *a16 = 1;
    *(_DWORD *)TupleStateEntry = 1;
  }
  else
  {
    if ( *a1 )
    {
LABEL_6:
      LOBYTE(TupleStateEntry) = WfpAleMatchStatefulEndpoint(
                                  *a1,
                                  a3,
                                  a2,
                                  a4,
                                  a5,
                                  v18,
                                  a6,
                                  a8,
                                  v20,
                                  a11,
                                  a12,
                                  a13,
                                  v32,
                                  a14);
      return TupleStateEntry;
    }
    *a16 = 1;
  }
  return TupleStateEntry;
}
