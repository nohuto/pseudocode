/*
 * XREFs of ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x18006AB30
 * Callers:
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18006AE80 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x180056840 (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateAtom::ValidateSettingNodes(_RTL_SRWLOCK *this)
{
  _RTL_SRWLOCK *v1; // rbx
  unsigned int i; // esi
  struct StateAtomSetting *v4; // r14
  int v5; // ebp
  char *v7; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = this + 3;
  RtlAcquireSRWLockShared(this + 3);
  if ( HIDWORD(this->Ptr) > 0x10000 )
  {
    LODWORD(v7) = HIDWORD(this->Ptr);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x239,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070009LL,
      (__int64)"Len %u",
      v7);
    RtlReleaseSRWLockShared(v1);
    return 2147942409LL;
  }
  else
  {
    for ( i = 0; ; i += (*(_DWORD *)v4 + 7) & 0xFFFFFFF8 )
    {
      if ( i >= HIDWORD(this->Ptr) )
      {
        v5 = 0;
        goto LABEL_7;
      }
      v4 = (struct StateAtomSetting *)((char *)this[2].Ptr + i);
      v5 = StateAtom::ValidateSettingNode((StateAtom *)this, v4);
      if ( v5 < 0 )
        break;
    }
    LODWORD(v7) = i;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x23E,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v5,
      (__int64)"ValidateSettingNode %u",
      v7);
LABEL_7:
    RtlReleaseSRWLockShared(v1);
    return (unsigned int)v5;
  }
}
