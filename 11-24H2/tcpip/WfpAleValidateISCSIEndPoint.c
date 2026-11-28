/*
 * XREFs of WfpAleValidateISCSIEndPoint @ 0x14016137C
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1400A7244 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     EdpAuditFree @ 0x1400992B4 (EdpAuditFree.c)
 *     NetioAllocateAndGetIbftTable @ 0x1400992D8 (NetioAllocateAndGetIbftTable.c)
 *     InternalGetIfEntry2Ex @ 0x1401AA718 (InternalGetIfEntry2Ex.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall WfpAleValidateISCSIEndPoint(__int64 a1, __int64 a2, const void *a3, __int16 a4)
{
  __int64 v8; // rax
  __int16 v9; // r15
  char *v10; // rdi
  int v11; // ebx
  __int64 v12; // rdx
  int IbftTable; // eax
  const void *v14; // rdx
  unsigned int i; // esi
  __int64 v16; // rbx
  unsigned int j; // esi
  __int64 v18; // rbx
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  char *v20; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v21[340]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v21, 0, 0x548uLL);
  v8 = *(_QWORD *)(a2 + 8);
  v9 = *(_WORD *)(a1 + 60);
  v10 = 0LL;
  v19 = 0;
  v11 = 0;
  v20 = 0LL;
  v21[2] = *(_DWORD *)(v8 + 8);
  if ( (int)InternalGetIfEntry2Ex(v21[2], v12, v21) >= 0 )
  {
    IbftTable = NetioAllocateAndGetIbftTable((__int64)&v21[265], v21[264], (__int64 *)&v20, &v19, *(_WORD *)(a1 + 60));
    v10 = v20;
    if ( IbftTable >= 0 )
    {
      if ( v20 )
      {
        v14 = **(const void ***)(a2 + 16);
        if ( v9 == 2 )
        {
          if ( RtlCompareMemory(v20 + 18, v14, 4uLL) == 4 )
          {
            for ( i = 0; ; ++i )
            {
              v11 = 0;
              if ( i >= v19 )
                break;
              v16 = 54LL * i;
              if ( RtlCompareMemory(&v10[v16 + 120], a3, 4uLL) == 4 && *(_WORD *)&v10[v16 + 124] == __ROR2__(a4, 8) )
                goto LABEL_17;
            }
          }
        }
        else if ( RtlCompareMemory(v20 + 6, v14, 0x10uLL) == 16 )
        {
          for ( j = 0; ; ++j )
          {
            v11 = 0;
            if ( j >= v19 )
              break;
            v18 = 54LL * j;
            if ( RtlCompareMemory(&v10[v18 + 108], a3, 0x10uLL) == 16 && *(_WORD *)&v10[v18 + 124] == __ROR2__(a4, 8) )
            {
LABEL_17:
              v11 = 1;
              break;
            }
          }
        }
      }
    }
  }
  EdpAuditFree(v10);
  *(_DWORD *)(a1 + 680) = v11;
}
