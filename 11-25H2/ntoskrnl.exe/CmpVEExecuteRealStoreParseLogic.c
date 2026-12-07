/*
 * XREFs of CmpVEExecuteRealStoreParseLogic
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpDereferenceHive
 *     CmpFindPathByNameEx
 *     CmpGetNextHive
 *     CmpIsKeyDeleted
 *     CmpLockHiveListShared
 *     CmpReferenceHive
 *     CmpUnlockHiveList
 *     CmpVirtualBranchIsReplicated
 *     CmRealKCBToVirtualPath
 *     ExFreePoolWithTag
 *     HvLockHiveFlusherExclusive
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherExclusive
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpVEExecuteRealStoreParseLogic(__int64 a1, __m128i *a2, _DWORD *a3, UNICODE_STRING *a4, __int64 a5)
{
  __int64 *NextHive; // rbx
  __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  ULONG_PTR v9; // r14
  __int64 *v11; // r15
  __int64 v12; // r8
  __int64 *v13; // r9
  __int64 *v14; // r8
  __int64 v15; // rcx
  char PathByName; // al
  char v17; // r15
  unsigned __int64 CellFlat; // rax
  __int64 *v19; // rbx
  int v20; // ebx
  wchar_t *Buffer; // rcx
  volatile signed __int32 *i; // rcx
  char v24[4]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int BugCheckParameter4[3]; // [rsp+34h] [rbp-2Ch] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF

  NextHive = 0LL;
  memset(BugCheckParameter4, 0, sizeof(BugCheckParameter4));
  DestinationString = 0LL;
  v24[0] = 0;
  v7 = 0LL;
  v8 = 0LL;
  BugCheckParameter3 = 0LL;
  v9 = 0LL;
  HvpGetCellContextInitialize((__int64)&BugCheckParameter4[1]);
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( CmpIsKeyDeleted(a1, 0LL) )
  {
    v17 = 0;
  }
  else
  {
    v11 = *(__int64 **)(a1 + 32);
    CmpLockHiveListShared();
    v12 = CmpHiveListHead;
    v13 = &CmpHiveListHead;
    while ( (__int64 *)v12 != v13 )
    {
      NextHive = (__int64 *)(v12 - 1608);
      if ( CmpReferenceHive(v12 - 1608) )
      {
        break;
      }
      v12 = *v14;
      NextHive = 0LL;
    }
    CmpUnlockHiveList();
    while ( NextHive )
    {
      if ( v11 == NextHive || !v11 )
      {
        CmpReferenceHive((__int64)NextHive);
        HvLockHiveFlusherExclusive(v15);
        if ( v11 == NextHive )
        {
          CmpDereferenceHive((__int64)NextHive);
          goto LABEL_12;
        }
      }
      NextHive = CmpGetNextHive((volatile signed __int32 *)NextHive);
    }
    if ( v11 )
    {
      v20 = -1073741772;
      goto LABEL_26;
    }
LABEL_12:
    v7 = *(_QWORD *)(a1 + 32);
    PathByName = CmpFindPathByNameEx(a1, a2, 0LL, 0, BugCheckParameter4, &BugCheckParameter3);
    v9 = BugCheckParameter3;
    v17 = PathByName;
    if ( PathByName )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(BugCheckParameter3, BugCheckParameter4[0], &BugCheckParameter4[1]);
      }
      else
      {
        CellFlat = HvpGetCellPaged(BugCheckParameter3, BugCheckParameter4[0], (__int64)&BugCheckParameter4[1]);
      }
      v8 = CellFlat;
      if ( !CellFlat )
      {
        v20 = -1073741670;
        goto LABEL_26;
      }
      if ( (*(_DWORD *)(CellFlat + 52) & 0x200000) != 0 )
      {
        goto LABEL_25;
      }
      if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v9, (__int64)&BugCheckParameter4[1]);
      }
      else
      {
        HvpReleaseCellPaged(v9, &BugCheckParameter4[1]);
      }
    }
    v19 = *(__int64 **)(a1 + 32);
    if ( v19 )
    {
      HvUnlockHiveFlusherExclusive(*(_QWORD *)(a1 + 32));
    }
    else
    {
      for ( i = 0LL; ; i = (volatile signed __int32 *)v19 )
      {
        v19 = CmpGetNextHive(i);
        HvUnlockHiveFlusherExclusive((__int64)v19);
        CmpDereferenceHive((__int64)v19);
        if ( !v19 )
        {
          break;
        }
      }
    }
    CmpDereferenceHive((__int64)v19);
  }
  v7 = 0LL;
  v8 = 0LL;
  v20 = CmRealKCBToVirtualPath(a1, (UNICODE_STRING *)a2, a5, &DestinationString);
  if ( v20 >= 0 )
  {
    *a3 |= 8u;
    if ( CmpVirtualBranchIsReplicated(0LL, (__m128i *)&DestinationString, v24) || (*a3 & 1) != 0 && !v17 && v24[0] )
    {
      Buffer = a4->Buffer;
      if ( Buffer )
      {
        ExFreePoolWithTag(Buffer, 0);
      }
      *a4 = DestinationString;
      RtlInitUnicodeString(&DestinationString, 0LL);
      v20 = 260;
    }
    else
    {
LABEL_25:
      v20 = -1073741199;
    }
  }
LABEL_26:
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( v8 )
  {
    if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v9, (__int64)&BugCheckParameter4[1]);
    }
    else
    {
      HvpReleaseCellPaged(v9, &BugCheckParameter4[1]);
    }
  }
  if ( v7 )
  {
    HvUnlockHiveFlusherExclusive(v7);
    CmpDereferenceHive(v7);
  }
  return (unsigned int)v20;
}
