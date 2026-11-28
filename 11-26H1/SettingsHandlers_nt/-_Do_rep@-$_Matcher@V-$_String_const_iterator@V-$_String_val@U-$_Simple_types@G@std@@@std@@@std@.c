/*
 * XREFs of ?_Do_rep@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x1800E253C
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800E30B8 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800DB820 (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1800DCBE0 (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800DD2CC (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1800E23B4 (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800E30B8 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_rep(
        __int64 *a1,
        __int64 a2,
        char a3,
        int a4)
{
  __int64 v6; // rbx
  char matched; // r14
  __int64 v10; // rsi
  __int64 v11; // rbp
  int v12; // edx
  _QWORD *v13; // rcx
  __int64 v14; // rax
  bool v15; // r12
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-88h]
  __int64 v18; // [rsp+28h] [rbp-80h] BYREF
  _QWORD *v19; // [rsp+30h] [rbp-78h]
  _QWORD v20[8]; // [rsp+40h] [rbp-68h] BYREF

  v6 = a2;
  if ( *(_DWORD *)(a2 + 52) == 1 )
    return std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_rep0(
             a1,
             a2,
             a3);
  matched = 0;
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
    v20,
    a1);
  v10 = 2LL * *(unsigned int *)(v6 + 48);
  v11 = a1[16];
  v12 = *(_DWORD *)(v11 + 16LL * *(unsigned int *)(v6 + 48));
  v17 = v12;
  v13 = *(_QWORD **)(v11 + 16LL * *(unsigned int *)(v6 + 48) + 8);
  v19 = v13;
  v14 = *a1;
  v18 = *a1;
  v15 = !a4 || *v13 != v14;
  if ( *(int *)(v6 + 36) < 0 || *(_DWORD *)(v6 + 36) > a4 )
  {
    if ( a4 < *(_DWORD *)(v6 + 32) )
    {
      if ( !v15 )
      {
        v6 = *(_QWORD *)(v6 + 40);
LABEL_13:
        v16 = *(_QWORD *)(v6 + 16);
        goto LABEL_24;
      }
LABEL_12:
      *(_DWORD *)(v11 + 8 * v10) = a4 + 1;
      *(_QWORD *)(v11 + 8 * v10 + 8) = &v18;
      goto LABEL_13;
    }
    if ( !a3 )
    {
      matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v6 + 40) + 16LL));
      if ( matched )
        goto LABEL_26;
      if ( v15 )
      {
        std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
          (__int64)a1,
          (__int64)v20);
        goto LABEL_12;
      }
LABEL_25:
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
        (__int64)a1,
        (__int64)v20);
      goto LABEL_26;
    }
    if ( v15 )
    {
      *(_DWORD *)(v11 + 8 * v10) = a4 + 1;
      *(_QWORD *)(v11 + 8 * v10 + 8) = &v18;
      matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                  a1,
                  *(_QWORD *)(v6 + 16));
      v13 = v19;
      v12 = v17;
    }
    else if ( a4 > 1 )
    {
      goto LABEL_25;
    }
    if ( matched )
      goto LABEL_26;
    *(_DWORD *)(v11 + 8 * v10) = v12;
    *(_QWORD *)(v11 + 8 * v10 + 8) = v13;
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
      (__int64)a1,
      (__int64)v20);
  }
  v16 = *(_QWORD *)(*(_QWORD *)(v6 + 40) + 16LL);
LABEL_24:
  matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
              a1,
              v16);
  if ( !matched )
    goto LABEL_25;
LABEL_26:
  *(_DWORD *)(v11 + 8 * v10) = v17;
  *(_QWORD *)(v11 + 8 * v10 + 8) = v19;
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>((__int64)v20);
  return matched;
}
