/*
 * XREFs of RtlCanonicalizeDomainName
 * Callers:
 *     RtlEqualDomainName
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     iswctype
 *     memmove
 *     RtlAllocateHeap
 *     RtlCreateUnicodeString
 *     RtlIpv4AddressToStringW
 *     RtlIpv4StringToAddressW
 *     RtlIpv6AddressToStringW
 *     RtlIpv6StringToAddressExW
 *     RtlpIdnToUnicodeWorker
 *     RtlpNameprepAsciiRealWorker
 *     RtlpSysVolFree
 *     swprintf_s
 *     towlower
 */

__int64 __fastcall RtlCanonicalizeDomainName(PUNICODE_STRING DestinationString, unsigned __int16 *a2, BOOLEAN a3)
{
  unsigned int v3; // ebx
  _UNICODE_STRING *v6; // rsi
  unsigned int v7; // eax
  const void *v8; // rdx
  __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  USHORT *v11; // rdi
  unsigned __int16 v12; // r12
  unsigned __int16 v13; // r15
  int v14; // esi
  int v15; // eax
  int v16; // edx
  __int16 v17; // r15
  int v18; // eax
  __int16 v19; // cx
  ULONG v20; // edi
  wchar_t *v21; // rax
  wchar_t *v22; // rbx
  unsigned int v23; // ebx
  unsigned __int64 v25; // r12
  int v26; // r15d
  WCHAR *Heap; // rdi
  PVOID v28; // rax
  void *v29; // r14
  int v30; // r15d
  PVOID v31; // rax
  void *v32; // rdi
  int v33; // r14d
  wchar_t *v34; // rdi
  __int64 v35; // r14
  _UNICODE_STRING *v36; // rcx
  unsigned int v37; // ebx
  __int64 v38; // [rsp+30h] [rbp-D0h]
  char v39; // [rsp+38h] [rbp-C8h]
  bool v40; // [rsp+48h] [rbp-B8h]
  USHORT Port[2]; // [rsp+50h] [rbp-B0h] BYREF
  in_addr Addr; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v43; // [rsp+58h] [rbp-A8h] BYREF
  ULONG ScopeId[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v45; // [rsp+68h] [rbp-98h] BYREF
  PUNICODE_STRING DestinationStringa; // [rsp+70h] [rbp-90h]
  in6_addr Address; // [rsp+78h] [rbp-88h] BYREF
  WCHAR Src[22]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR S[65]; // [rsp+C0h] [rbp-40h] BYREF
  char v50; // [rsp+142h] [rbp+42h] BYREF
  WCHAR SourceString[256]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR AddressString[256]; // [rsp+350h] [rbp+250h] BYREF
  wchar_t v53[256]; // [rsp+550h] [rbp+450h] BYREF

  v3 = 0;
  DestinationStringa = DestinationString;
  Addr = 0;
  ScopeId[0] = 0;
  Port[0] = 0;
  v45 = 256;
  v6 = DestinationString;
  v43 = 256;
  Address = 0LL;
  if ( a2 )
  {
    v7 = *a2;
    v8 = (const void *)*((_QWORD *)a2 + 1);
    if ( (unsigned __int16)v7 > 0x200u )
    {
      v7 = 512;
    }
    v9 = (unsigned __int16)v7;
    v10 = v7;
    memmove(AddressString, v8, v7);
    if ( (unsigned __int64)(v9 + 2) <= 0x200 )
    {
      AddressString[v10 >> 1] = 0;
    }
    if ( (_WORD)v9 == 512 )
    {
      return 3221227286LL;
    }
    v6 = DestinationStringa;
  }
  if ( RtlIpv6StringToAddressExW(AddressString, &Address, ScopeId, Port) >= 0 && !Port[0] )
  {
    if ( Address.u.Word[0]
      || __PAIR32__(Address.u.Word[1], 0) != Address.u.Word[2]
      || __PAIR32__(Address.u.Word[3], 0) != Address.u.Word[4]
      || Address.u.Word[5] != 0xFFFF )
    {
      v20 = ScopeId[0];
      goto LABEL_32;
    }
    v20 = ScopeId[0];
    if ( ScopeId[0] )
    {
LABEL_32:
      v21 = RtlIpv6AddressToStringW(&Address, S);
      v22 = v21;
      if ( v20 )
      {
        v22 = &v21[swprintf_s(v21, (&v50 - (char *)v21) >> 1, L"%%%u", v20)];
      }
      v23 = v22 - S + 1;
      if ( v23 <= 0x100 )
      {
        memmove(SourceString, S, 2LL * v23);
        if ( !RtlCreateUnicodeString(v6, SourceString) )
        {
          return 3221225495LL;
        }
        return 0LL;
      }
      return 3221225485LL;
    }
    Addr = *(in_addr *)&Address.u.Word[6];
LABEL_75:
    v37 = RtlIpv4AddressToStringW(&Addr, Src) - Src + 1;
    if ( v37 <= 0x100 )
    {
      memmove(SourceString, Src, 2LL * v37);
      if ( !RtlCreateUnicodeString(DestinationStringa, SourceString) )
      {
        return 3221225495LL;
      }
      return 0LL;
    }
    return 3221225485LL;
  }
  *(_QWORD *)ScopeId = 0LL;
  if ( RtlIpv4StringToAddressW(AddressString, a3, (LPCWSTR *)ScopeId, &Addr) >= 0 )
  {
    if ( **(_WORD **)ScopeId == 58 )
    {
      v11 = (USHORT *)(*(_QWORD *)ScopeId + 2LL);
      v12 = 10;
      v13 = 0;
      if ( *(_WORD *)(*(_QWORD *)ScopeId + 2LL) == 48 )
      {
        v12 = 8;
        v11 = (USHORT *)(*(_QWORD *)ScopeId + 4LL);
        if ( ((*(_WORD *)(*(_QWORD *)ScopeId + 4LL) - 88) & 0xFFDF) == 0 )
        {
          v12 = 16;
          v11 = (USHORT *)(*(_QWORD *)ScopeId + 6LL);
        }
      }
      Port[0] = *v11;
      while ( 1 )
      {
        v14 = *v11++;
        if ( !(_WORD)v14 )
        {
          break;
        }
        if ( (unsigned __int16)v14 < 0x80u && iswctype(v14, 4u) && (unsigned __int16)(v14 - 48) < v12 )
        {
          if ( v14 + v13 * (unsigned int)v12 - 48 > 0xFFFF )
          {
            goto LABEL_40;
          }
          v13 = v14 + v13 * v12 - 48;
        }
        else
        {
          if ( v12 != 16 || (unsigned __int16)v14 >= 0x80u || !iswctype(v14, 0x80u) )
          {
            goto LABEL_40;
          }
          v15 = iswctype(v14, 2u);
          v16 = 65;
          if ( v15 )
          {
            v16 = 97;
          }
          if ( v14 + 16 * (unsigned int)v13 - v16 + 10 > 0xFFFF )
          {
            goto LABEL_40;
          }
          v17 = 16 * v13;
          v18 = iswctype(v14, 2u);
          v19 = 65;
          if ( v18 )
          {
            v19 = 97;
          }
          v13 = v14 - v19 + 10 + v17;
        }
      }
      if ( !Port[0] )
      {
        goto LABEL_40;
      }
    }
    else
    {
      if ( **(_WORD **)ScopeId )
      {
        goto LABEL_40;
      }
      v13 = 0;
    }
    if ( !__ROR2__(v13, 8) )
    {
      goto LABEL_75;
    }
  }
LABEL_40:
  v25 = *((_QWORD *)a2 + 1);
  v26 = *a2 >> 1;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x3FEuLL);
  v28 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x406uLL);
  v29 = v28;
  if ( Heap && v28 )
  {
    v30 = RtlpNameprepAsciiRealWorker(0, v25, v26, v53, (LONG *)&v43, 1, Heap, v39, v28, v40);
LABEL_43:
    RtlpSysVolFree(Heap);
    goto LABEL_44;
  }
  v30 = -1073741801;
  if ( Heap )
  {
    goto LABEL_43;
  }
LABEL_44:
  if ( v29 )
  {
    RtlpSysVolFree(v29);
  }
  if ( v30 < 0 )
  {
    return (unsigned int)v30;
  }
  if ( v43 )
  {
    v34 = v53;
    v35 = v43;
    do
    {
      *v34 = towlower(*v34);
      ++v34;
      --v35;
    }
    while ( v35 );
  }
  v31 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x3FEuLL);
  v32 = v31;
  if ( !v31 )
  {
    return (unsigned int)-1073741801;
  }
  v33 = RtlpIdnToUnicodeWorker(0, v53, v43, SourceString, (int *)&v45, v31, v38);
  RtlpSysVolFree(v32);
  if ( v33 < 0 )
  {
    return (unsigned int)v33;
  }
  if ( v45 == 256 )
  {
    return 3221227286LL;
  }
  if ( 2 * (unsigned __int64)v45 >= 0x200 )
  {
    _report_rangecheckfailure();
  }
  v36 = DestinationStringa;
  SourceString[v45] = 0;
  if ( !RtlCreateUnicodeString(v36, SourceString) )
  {
    return (unsigned int)-1073741801;
  }
  return v3;
}
