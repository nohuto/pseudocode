/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z
 * Callees:
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z
 *     _invalid_parameter_noinfo
 *     memmove_0
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  unsigned __int8 *v11; // rdi
  char v12; // si
  bool v13; // al
  unsigned int v14; // r13d
  int v15; // eax
  int v17; // r15d
  char v18; // cl
  __int64 Size; // rax
  unsigned __int64 v20; // rdx
  __int64 v21; // r8
  unsigned __int64 v22; // r14
  unsigned __int64 v23; // r8
  size_t v24; // r8
  const void *v25; // [rsp+30h] [rbp-40h] BYREF
  __int16 v26; // [rsp+38h] [rbp-38h]
  __int128 v27; // [rsp+40h] [rbp-30h]
  __int16 v28; // [rsp+50h] [rbp-20h] BYREF
  char v29; // [rsp+52h] [rbp-1Eh]
  unsigned int v30; // [rsp+54h] [rbp-1Ch]
  __int16 v31; // [rsp+58h] [rbp-18h]
  __int64 v32; // [rsp+60h] [rbp-10h]
  void *v33; // [rsp+68h] [rbp-8h]
  unsigned __int8 *InsertionPointOrIncrement; // [rsp+B0h] [rbp+40h] BYREF
  void *v35; // [rsp+C8h] [rbp+58h]

  v35 = a4;
  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    v11 = (unsigned __int8 *)(v6 + 10);
    LOWORD(v25) = *((_WORD *)this + 1);
    BYTE2(v25) = *((_BYTE *)this + 4);
    v26 = 0;
    v12 = 0;
    InsertionPointOrIncrement = v11;
    HIDWORD(v25) = 0;
    v27 = 0LL;
    while ( 1 )
    {
      v13 = wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v25,
              &InsertionPointOrIncrement,
              *((unsigned __int8 **)this + 4));
      v14 = a6;
      if ( !v13 )
      {
        v11 = InsertionPointOrIncrement;
        *((_QWORD *)this + 4) = InsertionPointOrIncrement;
        goto LABEL_14;
      }
      v15 = wil::details_abi::UsageIndexProperty::Compare(&v25, a2, a3);
      if ( v15 < 0 )
      {
        InsertionPointOrIncrement = v11;
        goto LABEL_11;
      }
      if ( !v15 )
      {
        break;
      }
      v11 = wil::details_abi::RawUsageIndex::SkipValues(
              this,
              (struct wil::details_abi::UsageIndexProperty *)&v25,
              InsertionPointOrIncrement);
      InsertionPointOrIncrement = v11;
    }
    InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                  this,
                                  (struct wil::details_abi::UsageIndexProperty *)&v25,
                                  InsertionPointOrIncrement,
                                  a4,
                                  a5,
                                  v14);
    v11 = InsertionPointOrIncrement;
    if ( !InsertionPointOrIncrement )
    {
      return 1;
    }
    v12 = 1;
LABEL_11:
    if ( v12 )
    {
      v17 = HIDWORD(v25);
      goto LABEL_15;
    }
LABEL_14:
    v17 = 1;
    v26 = a3;
    HIDWORD(v25) = 1;
    *(_QWORD *)&v27 = 0LL;
    *((_QWORD *)&v27 + 1) = a2;
    wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v25);
LABEL_15:
    v28 = *((_WORD *)this + 3);
    v18 = *((_BYTE *)this + 8);
    v31 = a5;
    v29 = v18;
    v30 = v14;
    v32 = 0LL;
    v33 = v35;
    Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v28);
    v20 = *((_QWORD *)this + 5);
    v22 = Size + v21;
    v23 = *((_QWORD *)this + 4);
    if ( ((v20 - v23) & -(__int64)(v23 < v20)) >= v22 )
    {
      v24 = v23 - (_QWORD)v11;
      if ( v24 )
      {
        if ( &v11[v22] && v11 )
        {
          if ( v20 - (_QWORD)v11 - v22 >= v24 )
          {
            memmove_0(&v11[v22], v11, v24);
            goto LABEL_24;
          }
          *(_DWORD *)_o__errno() = 34;
        }
        else
        {
          *(_DWORD *)_o__errno() = 22;
        }
        invalid_parameter_noinfo();
      }
LABEL_24:
      *((_QWORD *)this + 4) += v22;
      if ( v12 )
      {
        if ( BYTE2(v25) )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v25, v17 + 1);
        }
      }
      else
      {
        wil::details_abi::UsageIndexProperty::Write(
          (wil::details_abi::UsageIndexProperty *)&v25,
          (char **)&InsertionPointOrIncrement,
          *((char **)this + 4));
      }
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v28,
        (char **)&InsertionPointOrIncrement,
        *((char **)this + 4));
      *((_BYTE *)this + 56) = 1;
      return 1;
    }
  }
  return 0;
}
