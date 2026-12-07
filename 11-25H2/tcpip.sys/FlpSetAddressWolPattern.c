/*
 * XREFs of FlpSetAddressWolPattern
 * Callers:
 *     FlpFlushQueuedPmRemoveOidsUnderLock
 *     FlpSetIpAddress
 * Callees:
 *     FlpDereferenceWolProviderInterface
 *     FlpGenerateWolPatternForAddress
 *     FlpNdisRequest
 *     memmove
 *     RoReferenceEx
 */

__int64 __fastcall FlpSetAddressWolPattern(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  _DWORD *v7; // rdi
  __int64 v8; // rbx
  int v9; // r12d
  IN6_ADDR *v10; // r9
  __int16 v11; // r10
  const wchar_t *v12; // r14
  __int64 v13; // rax
  const wchar_t *v14; // rcx
  __int64 v15; // r13
  _DWORD *v16; // rax
  __int64 v17; // rdx
  _DWORD *v18; // r14
  int v19; // ebx
  unsigned int v21; // [rsp+80h] [rbp+18h] BYREF

  v21 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  if ( a3 != -50265846 )
  {
    v8 = a4 + 52;
    v9 = 4;
    v18 = (_DWORD *)(a4 + 52);
    goto LABEL_13;
  }
  if ( RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    v12 = L"ARP Bitmap";
    if ( v11 != 2 )
    {
      v12 = L"ND Bitmap";
    }
    v13 = 65LL;
    v14 = v12;
    do
    {
      if ( !*v14 )
      {
        break;
      }
      ++v14;
      --v13;
    }
    while ( v13 );
    if ( v13 )
    {
      v15 = (2 * (65 - v13)) & -(__int64)(v13 != 0);
      v16 = FlpGenerateWolPatternForAddress(a1, v11, v10 + 1, &v21);
      v7 = v16;
      if ( v16 )
      {
        memmove((char *)v16 + 18, v12, v15 + 2);
        v17 = v21;
        v8 = (__int64)v7;
        *((_WORD *)v7 + 8) = v15;
        v9 = (((unsigned __int64)(v17 + 31) >> 3) & 0xFFFFFFFC) + v17 + 196;
        if ( (*(_BYTE *)(a4 + 48) & 4) != 0 )
        {
          ++v7[2];
        }
      }
    }
    v18 = (_DWORD *)(a4 + 52);
LABEL_13:
    if ( (*(_BYTE *)(a4 + 48) & 8) != 0 )
    {
      v19 = 0;
      goto LABEL_15;
    }
    if ( v8 )
    {
      v19 = FlpNdisRequest(a1, 0, 1u, a3, v8, v9, 0LL);
      if ( a3 == -50265846 )
      {
        if ( v19 )
        {
          if ( v19 >= 0 )
          {
            v19 = -1073741823;
          }
        }
        else
        {
          *v18 = v7[37];
        }
      }
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 0);
      }
      if ( v19 >= 0 )
      {
LABEL_15:
        if ( a3 != -50265845 )
        {
          return NdisConvertNdisStatusToNtStatus((unsigned int)v19);
        }
LABEL_29:
        FlpDereferenceWolProviderInterface(a1);
        return NdisConvertNdisStatusToNtStatus((unsigned int)v19);
      }
    }
    else
    {
      v19 = -1073741670;
    }
    if ( a3 == -50265846 )
    {
      goto LABEL_29;
    }
    goto LABEL_15;
  }
  return 3221225473LL;
}
