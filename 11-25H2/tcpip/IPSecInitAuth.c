/*
 * XREFs of IPSecInitAuth @ 0x1402763F0
 * Callers:
 *     IPSecSetupAhInitInboundOperationState @ 0x140269994 (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhInitOutbound @ 0x140269E7C (IpSecAhInitOutbound.c)
 *     IpSecEspInitOutbound @ 0x1402758F0 (IpSecEspInitOutbound.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1402762C0 (IPSecSetupEspInitInboundOperationState.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1401064C0 (WfpAllocFromNPagedLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IPSecInitAuth(__int64 a1, __int64 a2, __int64 a3, const void *a4, int a5)
{
  __int64 v9; // rbx
  __int64 v10; // rbp
  __int64 v11; // rax
  __int64 v12; // rcx
  ULONG cbSecret; // edx
  BCRYPT_HANDLE *v14; // r15
  NTSTATUS Hash; // eax
  __int64 v16; // rcx
  size_t v17; // rax
  int v18; // eax
  const char *v19; // rdx
  int v20; // edi
  UCHAR pbInput[4]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v22[28]; // [rsp+44h] [rbp-64h] BYREF

  if ( a5 )
    return 0LL;
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 1) - 3) <= 2u && a2 )
  {
    *(_DWORD *)a3 = 1;
    return 0LL;
  }
  *(_DWORD *)a3 = 0;
  v10 = 24LL * *(unsigned __int8 *)(a1 + 1);
  v11 = WfpAllocFromNPagedLookasideList(
          (struct _NPAGED_LOOKASIDE_LIST *)&(&off_140229800)[v10 + 4],
          (_QWORD *)(a3 + 16));
  v9 = v11;
  if ( v11 )
  {
    WfpReportErrorIPSec(v11, "IPsecAllocateHashObject", 1064LL);
LABEL_7:
    WfpReportErrorIPSec(v9, "IPSecInitAuth", 548LL);
    return v9;
  }
  v12 = *(unsigned __int8 *)(a1 + 1);
  if ( (unsigned __int8)(v12 - 3) > 2u || (v18 = *(unsigned __int16 *)(a1 + 8), cbSecret = v18 - 4, !(_WORD)v18) )
    cbSecret = *(unsigned __int16 *)(a1 + 8);
  v14 = (BCRYPT_HANDLE *)(a3 + 8);
  Hash = BCryptCreateHash(
           (&off_140229800)[24 * v12 + 1],
           (BCRYPT_HASH_HANDLE *)(a3 + 8),
           *(PUCHAR *)(a3 + 16),
           *((_DWORD *)&off_140229800 + 2 * v10 + 7),
           *(PUCHAR *)(a1 + 16),
           cbSecret,
           0);
  if ( Hash )
  {
    v19 = "BCryptCreateHash";
  }
  else
  {
    v17 = *((unsigned __int8 *)&off_140229800 + 192 * *(unsigned __int8 *)(a1 + 1) + 9);
    if ( !(_BYTE)v17 )
      return v9;
    v20 = *((unsigned __int8 *)&off_140229800 + 192 * *(unsigned __int8 *)(a1 + 1) + 9);
    *(_DWORD *)pbInput = *(_DWORD *)(*(unsigned __int16 *)(a1 + 8) + *(_QWORD *)(a1 + 16) - 4LL);
    memmove(v22, a4, v17);
    Hash = BCryptSetProperty(*v14, L"IV", pbInput, v20 + 4, 0);
    if ( !Hash )
      return v9;
    v19 = "BCryptSetProperty";
  }
  v9 = WfpReportSysErrorAsNtStatus(v16, (int)v19, Hash);
  if ( v9 )
    goto LABEL_7;
  return v9;
}
