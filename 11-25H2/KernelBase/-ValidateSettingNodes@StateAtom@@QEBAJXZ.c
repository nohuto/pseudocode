/*
 * XREFs of ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x1800AD45C
 * Callers:
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800ACF04 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x1800AD9F0 (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateAtom::ValidateSettingNodes(_RTL_SRWLOCK *this)
{
  unsigned int v2; // esi
  struct StateAtomSetting *v3; // r14
  int v4; // edi
  const char *v6; // rax
  __int64 v7; // rdx
  char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  RtlAcquireSRWLockShared(this + 3);
  if ( HIDWORD(this->Ptr) > 0x10000 )
  {
    LODWORD(v8) = HIDWORD(this->Ptr);
    v4 = -2147024887;
    v6 = "Len %u";
    v7 = 569LL;
  }
  else
  {
    while ( 1 )
    {
      if ( v2 >= HIDWORD(this->Ptr) )
      {
        v4 = 0;
        goto LABEL_6;
      }
      v3 = (struct StateAtomSetting *)((char *)this[2].Ptr + v2);
      v4 = StateAtom::ValidateSettingNode((StateAtom *)this, v3);
      if ( v4 < 0 )
        break;
      v2 += (*(_DWORD *)v3 + 7) & 0xFFFFFFF8;
    }
    LODWORD(v8) = v2;
    v6 = "ValidateSettingNode %u";
    v7 = 574LL;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v7,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)v4,
    (int)v6,
    v8);
LABEL_6:
  RtlReleaseSRWLockShared(this + 3);
  return (unsigned int)v4;
}
