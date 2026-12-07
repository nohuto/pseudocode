/*
 * XREFs of ?BuildActiveConnectionList@CAudioProcessor2@@AEAAJPEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@PEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@Z
 * Callers:
 *     ?CommitGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 * Callees:
 *     ??A?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAAAEAPEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@_K@Z
 *     ?AddTail@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAPEAU__POSITION@@AEBQEAVCConnectionNode@@@Z
 *     ?Find@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEBAPEAU__POSITION@@AEBQEAVCConnectionNode@@PEAU3@@Z
 *     ?GetNext@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAAEAPEAVCConnectionNode@@AEAPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioProcessor2::BuildActiveConnectionList(char *a1, _QWORD *a2, __int64 **a3)
{
  __int64 **v3; // rsi
  unsigned int v4; // ebx
  _QWORD *v5; // rax
  __int64 v6; // r15
  __int64 v7; // r14
  unsigned __int64 i; // rdi
  __int64 v9; // rdx
  unsigned __int64 j; // rdi
  ATL::CAtlException *v12; // rbx
  ATL::CAtlException *v13; // rbx
  _QWORD *v14; // [rsp+28h] [rbp-40h] BYREF
  ATL::CAtlException *v15; // [rsp+30h] [rbp-38h] BYREF
  ATL::CAtlException *v16; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char *v18; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v19; // [rsp+78h] [rbp+10h]
  __int64 **v20; // [rsp+80h] [rbp+18h]
  __int64 v21; // [rsp+88h] [rbp+20h]

  v20 = a3;
  v18 = a1;
  v3 = a3;
  v4 = 0;
  v5 = (_QWORD *)*a2;
  v14 = (_QWORD *)*a2;
  while ( v5 )
  {
    v6 = *ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext((__int64)a1, &v14);
    v21 = v6;
    v7 = v6;
    for ( i = 0LL; ; ++i )
    {
      v19 = i;
      if ( i >= *(_QWORD *)(v7 + 64) )
      {
        break;
      }
      v18 = *(char **)ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::operator[](
                        (_QWORD *)(v6 + 56),
                        i);
      if ( !ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::Find(v3, (__int64)&v18) )
      {
        try
        {
          v4 = 0;
          ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::AddTail(v3, (__int64 *)&v18);
        }
        catch ( ATL::CAtlException *v15 )
        {
          v12 = v15;
          if ( *(_DWORD *)v15 == -1073741571 )
          {
            _o__resetstkoflw();
          }
          LODWORD(v18) = *(_DWORD *)v12;
          v4 = (unsigned int)v18;
          if ( (int)v18 < 0 )
          {
            v9 = 2550LL;
LABEL_9:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v9,
              (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
              (const char *)v4);
            return v4;
          }
          v3 = v20;
          v6 = v21;
          i = v19;
          v7 = v21;
        }
      }
    }
    for ( j = 0LL; ; ++j )
    {
      v19 = j;
      if ( j >= *(_QWORD *)(v7 + 96) )
      {
        break;
      }
      v18 = *(char **)ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::operator[](
                        (_QWORD *)(v6 + 88),
                        j);
      if ( !ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::Find(v3, (__int64)&v18) )
      {
        try
        {
          v4 = 0;
          ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::AddTail(v3, (__int64 *)&v18);
        }
        catch ( ATL::CAtlException *v16 )
        {
          v13 = v16;
          if ( *(_DWORD *)v16 == -1073741571 )
          {
            _o__resetstkoflw();
          }
          LODWORD(v18) = *(_DWORD *)v13;
          v4 = (unsigned int)v18;
          if ( (int)v18 < 0 )
          {
            v9 = 2559LL;
            goto LABEL_9;
          }
          v3 = v20;
          v6 = v21;
          j = v19;
          v7 = v21;
        }
      }
    }
    v5 = v14;
  }
  return v4;
}
