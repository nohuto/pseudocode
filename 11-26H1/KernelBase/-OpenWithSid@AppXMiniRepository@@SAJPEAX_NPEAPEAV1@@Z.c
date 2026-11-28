/*
 * XREFs of ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18015B8AC
 * Callers:
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18015B818 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180043354 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180056E10 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800688F8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180069344 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x18012AB70 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 */

__int64 __fastcall AppXMiniRepository::OpenWithSid(void *a1, __int64 a2, struct AppXMiniRepository **a3)
{
  int appended; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _QWORD *v8; // rdx
  __int128 *v9; // rcx
  __int128 v10; // xmm0
  void *v12; // [rsp+20h] [rbp-58h] BYREF
  __int128 v13; // [rsp+28h] [rbp-50h] BYREF
  int v14; // [rsp+38h] [rbp-40h]
  void **v15; // [rsp+40h] [rbp-38h] BYREF
  __int128 *v16; // [rsp+48h] [rbp-30h]
  __int128 *v17; // [rsp+50h] [rbp-28h]
  __int128 v18; // [rsp+58h] [rbp-20h] BYREF
  int v19; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]
  HKEY v21; // [rsp+B8h] [rbp+40h] BYREF

  v19 = 0;
  v18 = 0LL;
  v14 = 0;
  v13 = 0LL;
  appended = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v13);
  v6 = appended;
  if ( appended < 0 )
  {
    v7 = 110LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)appended);
    goto LABEL_13;
  }
  v16 = &v13;
  v15 = &Common::StringBufferBuilder::`vftable';
  v17 = &v13;
  appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v15, 92);
  v6 = appended;
  if ( appended < 0 )
  {
    v7 = 112LL;
    goto LABEL_5;
  }
  appended = Common::StringBuffer::SetValueFromString(
               (Common::StringBuffer *)&v18,
               L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages");
  v6 = appended;
  if ( appended < 0 )
  {
    v7 = 113LL;
    goto LABEL_5;
  }
  appended = Common::StringBuilder::AppendString(
               (Common::StringBuilder *)&v15,
               (const struct Common::COMMON_STRING *)&v18);
  v6 = appended;
  if ( appended < 0 )
  {
    v7 = 114LL;
    goto LABEL_5;
  }
  v21 = 0LL;
  v12 = 0LL;
  Common::GlobalHeap::Alloc(0x28uLL, &v12);
  v8 = v12;
  if ( v12 )
  {
    v9 = v16;
    *(_QWORD *)v12 = v21;
    v8[1] = a1;
    v10 = *v9;
    *((_DWORD *)v8 + 8) = 0;
    *((_OWORD *)v8 + 1) = v10;
    v21 = 0LL;
    *((_QWORD *)&v13 + 1) = 0LL;
    LODWORD(v13) = 0;
    v14 = 0;
    *a3 = (struct AppXMiniRepository *)v8;
    Common::AutoPtrDeallocate<AppXMiniRepository>(0LL);
    Common::RegistryKey::~RegistryKey(&v21);
    v6 = 0;
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)0x8007000ELL);
    Common::AutoPtrDeallocate<AppXMiniRepository>(0LL);
    Common::RegistryKey::~RegistryKey(&v21);
  }
LABEL_13:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v13);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v18);
  return v6;
}
