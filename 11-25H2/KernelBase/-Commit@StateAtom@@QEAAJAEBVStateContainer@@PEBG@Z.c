/*
 * XREFs of ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x180144254
 * Callers:
 *     _lambda_a9b46eedc14d56c89682d937a244c581_::operator() @ 0x18013DD30 (_lambda_a9b46eedc14d56c89682d937a244c581_--operator().c)
 * Callees:
 *     RegSetValueExW @ 0x180047280 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x180048FD0 (RegCreateKeyExInternalW.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18007EF40 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A92E8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800AD350 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800AD3AC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800E6DC8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BE0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180100D34 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x180101404 (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 */

__int64 __fastcall StateAtom::Commit(StateAtom *this, const struct StateContainer *a2, const char *a3)
{
  _RTL_SRWLOCK *v3; // rdi
  int v7; // ebx
  PVOID Heap; // rax
  unsigned __int16 *v9; // rbx
  int v10; // r13d
  HKEY *v11; // rax
  int Key; // eax
  int v13; // eax
  int v14; // ebx
  unsigned int v15; // r14d
  unsigned int v16; // edx
  int v17; // eax
  HKEY v18; // rcx
  LPCWSTR v19; // rbx
  int v20; // r15d
  int v21; // eax
  int v22; // eax
  unsigned int *v24; // [rsp+30h] [rbp-40h]
  __int64 v25; // [rsp+38h] [rbp-38h]
  __int64 v26; // [rsp+38h] [rbp-38h]
  HKEY v27; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 *v28; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpValueName[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v31; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v32; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v33; // [rsp+C8h] [rbp+58h] BYREF

  v3 = (_RTL_SRWLOCK *)((char *)this + 24);
  lpValueName[0] = 0LL;
  v28 = 0LL;
  v33 = 0;
  v31 = 0;
  v32 = 0;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)this + 3);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (WCHAR **)lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v28,
    0LL);
  v7 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a3,
         *((_DWORD *)a2 + 2),
         &v28,
         &v33,
         &v32,
         (unsigned __int16 **)lpValueName,
         &v31);
  if ( v7 < 0 )
  {
    LODWORD(v24) = *((_DWORD *)a2 + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x271,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v7,
      (unsigned __int64)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws %u",
      a3,
      v24);
    goto LABEL_23;
  }
  if ( !*((_DWORD *)this + 2) )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8uLL);
    if ( !Heap )
    {
      v7 = -2147024882;
      LODWORD(v24) = *((_DWORD *)a2 + 2);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x278,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)0x8007000ELL,
        (unsigned __int64)"RtlAllocateHeap %ws depth %u",
        a3,
        v24);
      AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
      goto LABEL_23;
    }
    *((_QWORD *)this + 2) = Heap;
    *((_DWORD *)this + 2) = 8;
    AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
  }
  v9 = v28;
  *(_QWORD *)(*((_QWORD *)this + 2) + *((unsigned int *)this + 1)) = MEMORY[0x7FFE0014];
  v27 = 0LL;
  if ( !v9 || !*v9 )
  {
    v18 = *(HKEY *)a2;
    goto LABEL_18;
  }
  v10 = *((_DWORD *)a2 + 2);
  v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v27);
  Key = RegCreateKeyExInternalW(*(void **)a2, v9, 0, 0LL, 0, 2u, 0LL, v11, 0LL);
  if ( Key > 0 )
    Key = (unsigned __int16)Key | 0x80070000;
  LODWORD(v26) = v10;
  v13 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x28C,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)Key,
          (__int64)"RegCreateKeyExW %ws %ws %u",
          a3,
          v9,
          v26);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v18 = v27;
LABEL_18:
    v19 = lpValueName[0];
    v20 = *((_DWORD *)a2 + 2);
    v21 = RegSetValueExW(v18, lpValueName[0], 0, 0x5F5E10Du, *((const BYTE **)this + 2), *((_DWORD *)this + 1) + 8);
    if ( v21 > 0 )
      v21 = (unsigned __int16)v21 | 0x80070000;
    LODWORD(v25) = v20;
    v22 = wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            (void *)0x299,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)(unsigned int)v21,
            (__int64)"RegSetValueExW %ws %ws %u",
            a3,
            v19,
            v25);
    v14 = v22;
    if ( v22 >= 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v27);
      v7 = 0;
      goto LABEL_23;
    }
    v15 = 666;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x29A,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v22);
    v16 = -2147009084;
    goto LABEL_13;
  }
  v15 = 653;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x28D,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)v13);
  v16 = -2147009091;
LABEL_13:
  v17 = CommonHelper::ConvertToStateError(v14, v16);
  v7 = v17;
  if ( v17 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v17);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v27);
LABEL_23:
  RtlReleaseSRWLockShared(v3);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((PVOID *)&v28);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((PVOID *)lpValueName);
  return (unsigned int)v7;
}
