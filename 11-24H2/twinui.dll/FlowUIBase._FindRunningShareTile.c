/*
 * XREFs of ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 */

struct DirectUI::Element *__fastcall FlowUIBase::_FindRunningShareTile(
        FlowUIBase *this,
        const struct _GUID *a2,
        struct DirectUI::Element **a3)
{
  __int64 v5; // r12
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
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
  __int64 v20; // [rsp+70h] [rbp+18h] BYREF

  if ( a3 )
  {
    *a3 = 0LL;
  }
  v5 = 0LL;
  v20 = 0LL;
  v6 = StrToID((__int64)L"ilProgress");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, (__int64)&v20);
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
      {
        v14 = (_QWORD *)*v13;
      }
      else
      {
        v14 = v9 + 2;
      }
      v15 = v14[v11];
      v16 = element_cast<ProgressTile>(v15);
      v17 = *(_QWORD *)(v16 + 384) - *(_QWORD *)&a2->Data1;
      if ( !v17 )
      {
        v17 = *(_QWORD *)(v16 + 392) - *(_QWORD *)a2->Data4;
      }
      if ( !v17 )
      {
        v5 = v15;
        if ( a3 )
        {
          if ( v10 > 1 )
          {
            if ( (_DWORD)v11 )
            {
              v12 = (unsigned int)(v11 - 1);
            }
            if ( (*v9 & 0x10000000) != 0 )
            {
              v13 = (_QWORD *)*v13;
            }
            *a3 = (struct DirectUI::Element *)v13[v12];
          }
          break;
        }
      }
      v11 = (unsigned int)(v11 + 1);
    }
  }
  CValuePtr::Release((CValuePtr *)&v20);
  return (struct DirectUI::Element *)v5;
}
