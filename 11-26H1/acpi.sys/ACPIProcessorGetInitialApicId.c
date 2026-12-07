/*
 * XREFs of ACPIProcessorGetInitialApicId
 * Callers:
 *     ACPIProcessorStartDeviceWorker
 * Callees:
 *     ACPIGet
 *     AMLIGetNSObjectType
 *     WPP_RECORDER_SF_Dqss
 */

__int64 __fastcall ACPIProcessorGetInitialApicId(__int64 a1, _DWORD *a2)
{
  int v2; // r14d
  char v5; // si
  __int64 v6; // rcx
  char *v7; // r9
  __int64 result; // rax
  __int64 v9; // rcx
  const char *v10; // rax
  const char *v11; // rdx
  char i; // r10
  char *v13; // rdx
  unsigned __int64 v14; // r11
  __int64 v15; // rcx
  char *v16; // rbp
  char v17; // al
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int8 *v20; // r8
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // r8d
  unsigned int v25; // [rsp+80h] [rbp+8h] BYREF
  char *v26; // [rsp+88h] [rbp+10h] BYREF

  *a2 = -1;
  v2 = *(_DWORD *)(a1 + 196);
  v26 = 0LL;
  v5 = 1;
  v25 = 0;
  if ( (int)ACPIGet((__int64 *)a1, 1413565791, 268501000, 0LL, 0, 0LL, 0LL, (__int64)&v26, (__int64)&v25) >= 0 )
  {
    v7 = v26;
  }
  else
  {
    v6 = *((_QWORD *)AcpiInformation + 4);
    if ( !v6 )
    {
      return 3221225473LL;
    }
    v7 = (char *)(v6 + 44);
    v5 = 0;
    v26 = (char *)(v6 + 44);
    v25 = *(_DWORD *)(*((_QWORD *)AcpiInformation + 4) + 4LL) - 44;
  }
  if ( !v7 )
  {
    return 3221225473LL;
  }
  v9 = *(_QWORD *)(a1 + 8);
  v10 = byte_140073290;
  if ( (v9 & 0x200000000000LL) != 0 )
  {
    v11 = *(const char **)(a1 + 608);
    if ( (v9 & 0x400000000000LL) != 0 )
    {
      v10 = *(const char **)(a1 + 616);
    }
  }
  else
  {
    v11 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Dqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xCu,
      (GUID *)&WPP_753fe4d36662374399d7f9e30a1e6541_Traceguids,
      v2,
      a1,
      v11,
      v10);
    v7 = v26;
  }
  for ( i = 0; ; i = 1 )
  {
    v13 = v7;
    v14 = (unsigned __int64)&v7[v25];
    while ( (unsigned __int64)(v13 + 2) <= v14 )
    {
      v15 = (unsigned __int8)v13[1];
      if ( (unsigned __int8)v15 < 2u )
      {
        break;
      }
      v16 = &v13[v15];
      if ( (unsigned __int64)&v13[v15] > v14 )
      {
        break;
      }
      v17 = *v13;
      if ( *v13 )
      {
        if ( v17 == 9 )
        {
          if ( (unsigned __int8)v15 >= 0x10u
            && ((unsigned int)AMLIGetNSObjectType(*(_QWORD *)(a1 + 760)) == 6
             && _bittest64((const signed __int64 *)(a1 + 8), 0x24u)
             && *(_DWORD *)(v22 + 12) == v2
             || v5 && i) )
          {
            goto LABEL_34;
          }
        }
        else if ( v17 == 11
               && (unsigned __int8)v15 >= 0x28u
               && ((unsigned int)IrqLibGicVersion < 3 || (unsigned __int8)v15 >= 0x4Cu)
               && (((unsigned int)AMLIGetNSObjectType(*(_QWORD *)(a1 + 760)) == 6
                 && _bittest64((const signed __int64 *)(a1 + 8), 0x24u)
                 || (unsigned int)AMLIGetNSObjectType(v23) == 12)
                && *(_DWORD *)(v22 + 8) == v2
                || v5 && i) )
        {
          if ( v24 < 3 )
          {
LABEL_34:
            v21 = *(_DWORD *)(v22 + 4);
          }
          else
          {
            v21 = (*(_QWORD *)(v22 + 68) >> 8) ^ (*(_DWORD *)(v22 + 68) ^ (*(_QWORD *)(v22 + 68) >> 8)) & 0xFFFFFF;
          }
LABEL_35:
          *a2 = v21;
          break;
        }
      }
      else if ( (unsigned __int8)v15 >= 8u
             && (((unsigned int)AMLIGetNSObjectType(*(_QWORD *)(a1 + 760)) == 12
               || (unsigned int)AMLIGetNSObjectType(v19) == 6 && _bittest64((const signed __int64 *)(a1 + 8), 0x24u))
              && *v20 == v2
              || v5 && i) )
      {
        v21 = *(unsigned __int8 *)(v18 + 3);
        goto LABEL_35;
      }
      v13 = v16;
    }
    if ( !v5 )
    {
      break;
    }
    if ( *a2 != -1 || i )
    {
      ExFreePoolWithTag(v7, 0);
      break;
    }
  }
  result = 0LL;
  if ( *a2 == -1 )
  {
    return 3221225473LL;
  }
  return result;
}
