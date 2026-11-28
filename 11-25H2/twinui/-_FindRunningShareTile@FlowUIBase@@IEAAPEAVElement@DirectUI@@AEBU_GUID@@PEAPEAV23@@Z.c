/*
 * XREFs of ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x1803045F4
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180302678 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180302934 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x180302C5C (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180302D60 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BBC60 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x180300DD8 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 */

struct DirectUI::Element *__fastcall FlowUIBase::_FindRunningShareTile(
        FlowUIBase *this,
        const struct _GUID *a2,
        struct DirectUI::Element **a3)
{
  __int64 v5; // r12
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v9; // r15
  unsigned int v10; // ebp
  __int64 v11; // rdi
  __int64 v12; // rsi
  _QWORD *v13; // rbx
  _QWORD *v14; // rcx
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 v17; // rcx
  DirectUI::Value *v20; // [rsp+70h] [rbp+18h] BYREF

  if ( a3 )
    *a3 = 0LL;
  v5 = 0LL;
  v20 = 0LL;
  v6 = StrToID(L"ilProgress");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v20);
  v9 = Children;
  if ( Children )
  {
    v10 = *Children & 0xFFFFFFF;
    v11 = 0LL;
    v12 = 1LL;
    while ( (unsigned int)v11 < v10 )
    {
      v13 = v9 + 2;
      if ( (*v9 & 0x10000000) != 0 )
        v14 = (_QWORD *)*v13;
      else
        v14 = v9 + 2;
      v15 = v14[v11];
      v16 = element_cast<ProgressTile>(v15);
      v17 = *(_QWORD *)(v16 + 384) - *(_QWORD *)&a2->Data1;
      if ( !v17 )
        v17 = *(_QWORD *)(v16 + 392) - *(_QWORD *)a2->Data4;
      if ( !v17 )
      {
        v5 = v15;
        if ( a3 )
        {
          if ( v10 > 1 )
          {
            if ( (_DWORD)v11 )
              v12 = (unsigned int)(v11 - 1);
            if ( (*v9 & 0x10000000) != 0 )
              v13 = (_QWORD *)*v13;
            *a3 = (struct DirectUI::Element *)v13[v12];
          }
          break;
        }
      }
      v11 = (unsigned int)(v11 + 1);
    }
  }
  CValuePtr::Release(&v20);
  return (struct DirectUI::Element *)v5;
}
