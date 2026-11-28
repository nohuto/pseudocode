/*
 * XREFs of ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180071E10
 * Callers:
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x180071CE8 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x180072FE8 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18014ACD0 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOptions@2@@Z @ 0x18012C0F0 (--0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOption.c)
 *     _lambda_099e9092e13d0af40a0c8a1c15d53e7a_::operator() @ 0x180149AB0 (_lambda_099e9092e13d0af40a0c8a1c15d53e7a_--operator().c)
 */

__int64 __fastcall StateSpace::GetStructuredSystemAppDataPath(
        StateSpace *this,
        HKEY *a2,
        struct StateSpace::BucketRootPath **a3)
{
  struct StateSpace::BucketRootPath *v3; // rbx
  unsigned __int64 v8; // r8
  _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *v9; // rax
  int v10; // ebp
  char *v11; // [rsp+28h] [rbp-40h]
  _BYTE v12[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  LPWCH penv; // [rsp+70h] [rbp+8h] BYREF
  char *v15; // [rsp+88h] [rbp+20h] BYREF

  v3 = (StateSpace *)((char *)this + 56);
  if ( *((_QWORD *)this + 7) )
  {
    *a2 = HKEY_USERS;
    *a3 = v3;
    return 0LL;
  }
  v8 = *((unsigned int *)this + 8) + (unsigned __int64)*((unsigned int *)this + 13);
  v15 = (char *)(v8 + 98);
  penv = (LPWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v8 + 198);
  v9 = _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_::_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_(
         (_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *)v12,
         (void **)&penv,
         this,
         (enum wil::PathOptions *)&v15);
  v10 = lambda_099e9092e13d0af40a0c8a1c15d53e7a_::operator()(v9);
  if ( v10 >= 0 )
  {
    *(_QWORD *)v3 = penv;
    *((_DWORD *)this + 16) = (_DWORD)v15;
    *a2 = HKEY_USERS;
    *a3 = v3;
    return 0LL;
  }
  LODWORD(v11) = (_DWORD)v15;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x60F,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v10,
    (__int64)"Size %u",
    v11);
  if ( penv )
    FreeEnvironmentStringsW(penv);
  return (unsigned int)v10;
}
