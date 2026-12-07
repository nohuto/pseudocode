/*
 * XREFs of SdbpApphelpExeInfo
 * Callers:
 *     SdbShouldBlockPackageLaunch
 * Callees:
 *     AslLogCallPrintf
 *     AslStringDuplicate
 *     memset_0
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpReadApphelpDisplayCustom
 *     SdbpReadApphelpDisplayResources
 *     SdbReadBinaryTag
 *     SdbReadDWORDTag
 */

__int64 __fastcall SdbpApphelpExeInfo(__int64 a1, __int64 a2, unsigned int a3, _OWORD *a4)
{
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int FirstTag; // eax
  unsigned int v14; // ebp
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  _WORD *StringTagPtr; // rax
  unsigned int v24; // eax

  v7 = 0;
  memset_0(a4, 0, 0x88uLL);
  v8 = *(_QWORD *)(a2 + 28) - *(_QWORD *)&GUID_SYSMAIN_SDB.Data1;
  if ( !v8 )
  {
    v8 = *(_QWORD *)(a2 + 36) - *(_QWORD *)GUID_SYSMAIN_SDB.Data4;
  }
  if ( !v8 )
  {
    goto LABEL_18;
  }
  v9 = *(_QWORD *)(a2 + 28) - *(_QWORD *)&GUID_SYSMERGE_SDB.Data1;
  if ( !v9 )
  {
    v9 = *(_QWORD *)(a2 + 36) - *(_QWORD *)GUID_SYSMERGE_SDB.Data4;
  }
  if ( v9 )
  {
    v10 = *(_QWORD *)(a2 + 28) - *(_QWORD *)&GUID_DRVMAIN_SDB.Data1;
    if ( !v10 )
    {
      v10 = *(_QWORD *)(a2 + 36) - *(_QWORD *)GUID_DRVMAIN_SDB.Data4;
    }
    if ( v10 )
    {
      v11 = *(_QWORD *)(a2 + 28) - *(_QWORD *)&GUID_MSIMAIN_SDB.Data1;
      if ( !v11 )
      {
        v11 = *(_QWORD *)(a2 + 36) - *(_QWORD *)GUID_MSIMAIN_SDB.Data4;
      }
      if ( !v11 )
      {
        goto LABEL_17;
      }
      v12 = *(_QWORD *)(a2 + 28) - *(_QWORD *)&GUID_MSIMERGE_SDB.Data1;
      if ( !v12 )
      {
        v12 = *(_QWORD *)(a2 + 36) - *(_QWORD *)GUID_MSIMERGE_SDB.Data4;
      }
      if ( !v12 )
      {
LABEL_17:
        *((_DWORD *)a4 + 32) = -2147352576;
      }
    }
    else
    {
      *((_DWORD *)a4 + 32) = -2147221504;
    }
  }
  else
  {
LABEL_18:
    *((_DWORD *)a4 + 32) = -2147287040;
  }
  AslStringDuplicate((_QWORD *)a4 + 11, &word_1800C1A7C);
  *((_DWORD *)a4 + 12) = a3;
  *a4 = *(_OWORD *)(a2 + 28);
  FirstTag = SdbFindFirstTag(a2, a3, 28685);
  v14 = FirstTag;
  if ( FirstTag )
  {
    v15 = SdbFindFirstTag(a2, FirstTag, 16407);
    if ( v15 )
    {
      *((_DWORD *)a4 + 13) = SdbReadDWORDTag(a2, v15, 0);
    }
    if ( (a4[8] & 0x40000) != 0 )
    {
      *((_DWORD *)a4 + 14) = 1;
    }
    else
    {
      v16 = SdbFindFirstTag(a2, v14, 16400);
      if ( v16 )
      {
        *((_DWORD *)a4 + 14) = SdbReadDWORDTag(a2, v16, 0);
      }
    }
    v17 = SdbFindFirstTag(a2, a3, 36868);
    if ( v17 )
    {
      if ( (unsigned int)SdbReadBinaryTag(a2, v17, a4 + 1, 0x10u) )
      {
        v18 = SdbFindFirstTag(a2, a3, 36881);
        if ( !v18 || (unsigned int)SdbReadBinaryTag(a2, v18, a4 + 2, 0x10u) )
        {
          v19 = SdbFindFirstTag(a2, v14, 16405);
          if ( v19 )
          {
            *((_DWORD *)a4 + 15) = SdbReadDWORDTag(a2, v19, 0);
          }
          v20 = SdbFindFirstTag(a2, v14, 16470);
          if ( v20 )
          {
            *((_DWORD *)a4 + 28) = SdbReadDWORDTag(a2, v20, 0);
          }
          v21 = SdbFindFirstTag(a2, v14, 16471);
          if ( v21 )
          {
            *((_DWORD *)a4 + 29) = SdbReadDWORDTag(a2, v21, 0);
          }
          v22 = SdbFindFirstTag(a2, v14, 24627);
          if ( v22 )
          {
            StringTagPtr = (_WORD *)SdbGetStringTagPtr((_RTL_RUN_ONCE *)a2, v22);
            AslStringDuplicate((_QWORD *)a4 + 15, StringTagPtr);
          }
          if ( *((int *)a4 + 32) < 0 )
          {
            if ( !(unsigned int)SdbpReadApphelpDisplayResources((_RTL_RUN_ONCE *)a2, a3, v14, a4) )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpApphelpExeInfo",
                1376LL,
                (__int64)"Error trying to read Apphelp Display resources");
            }
          }
          else if ( !(unsigned int)SdbpReadApphelpDisplayCustom((_RTL_RUN_ONCE *)a2, a3, *((unsigned int *)a4 + 15), a4) )
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpApphelpExeInfo",
              1372LL,
              (__int64)"Error trying to read Apphelp Display resources from Custom database");
          }
          v24 = SdbFindFirstTag(a2, v14, 16476);
          if ( v24 )
          {
            SdbReadDWORDTag(a2, v24, 0);
          }
          return 1;
        }
        else
        {
          AslLogCallPrintf(1LL, (__int64)"SdbpApphelpExeInfo", 1325LL, (__int64)"Error trying to read TAG_APP_ID");
        }
      }
      else
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpApphelpExeInfo", 1311LL, (__int64)"Error trying to read TAG_EXE_ID");
      }
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpApphelpExeInfo", 1303LL, (__int64)"Error trying to find TAG_EXE_ID");
    }
  }
  return v7;
}
