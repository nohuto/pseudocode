/*
 * XREFs of ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x180154F90
 * Callers:
 *     AppXGetApplicationData @ 0x180152240 (AppXGetApplicationData.c)
 * Callees:
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800450C4 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004E760 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C64C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3B0C (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E72B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F388C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FA5D0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x180154770 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180155538 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 */

__int64 __fastcall AppXMiniRepository::GetApplicationData(
        AppXMiniRepository *this,
        const struct Common::COMMON_STRING *a2,
        const unsigned __int16 **a3,
        struct Common::COMMON_STRING *a4,
        struct Common::COMMON_STRING *a5,
        struct Common::COMMON_STRING *a6,
        struct Common::COMMON_STRING *a7,
        unsigned __int16 **a8,
        unsigned int *a9)
{
  unsigned __int16 *v11; // rdi
  char v12; // r14
  int StringValue; // eax
  unsigned int MultiStringValue; // ebx
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  const unsigned __int16 *v17; // rdx
  SIZE_T v18; // rax
  const unsigned __int16 *v19; // rdx
  struct Common::COMMON_STRING *v20; // rcx
  struct Common::COMMON_STRING *v21; // rcx
  struct Common::COMMON_STRING *v22; // rcx
  HKEY v24; // [rsp+38h] [rbp-91h] BYREF
  unsigned __int16 *v25; // [rsp+40h] [rbp-89h] BYREF
  HKEY v26; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int16 *v27; // [rsp+50h] [rbp-79h] BYREF
  HKEY v28; // [rsp+58h] [rbp-71h] BYREF
  __int128 v29; // [rsp+60h] [rbp-69h] BYREF
  int v30; // [rsp+70h] [rbp-59h]
  __int128 v31; // [rsp+78h] [rbp-51h] BYREF
  int v32; // [rsp+88h] [rbp-41h]
  __int128 v33; // [rsp+90h] [rbp-39h] BYREF
  int v34; // [rsp+A0h] [rbp-29h]
  __int128 v35; // [rsp+A8h] [rbp-21h] BYREF
  int v36; // [rsp+B8h] [rbp-11h]
  _QWORD v37[3]; // [rsp+C0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+37h]
  unsigned int v39; // [rsp+110h] [rbp+47h] BYREF

  v26 = 0LL;
  v28 = 0LL;
  v24 = 0LL;
  v11 = 0LL;
  v27 = 0LL;
  v12 = 1;
  v39 = 0;
  v30 = 0;
  v36 = 0;
  v34 = 0;
  v32 = 0;
  LODWORD(v25) = 0;
  v29 = 0LL;
  v35 = 0LL;
  v33 = 0LL;
  v31 = 0LL;
  if ( !a2 || !a3 )
  {
    MultiStringValue = -2147024809;
    goto LABEL_37;
  }
  StringValue = AppXMiniRepository::OpenPackageKey(this, a2, (struct Common::RegistryKey *)&v26, (int *)&v25);
  MultiStringValue = StringValue;
  if ( StringValue < 0 )
  {
    v15 = 1046LL;
LABEL_5:
    v16 = (unsigned int)StringValue;
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v15,
      (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)v16);
    goto LABEL_37;
  }
  StringValue = Common::RegistryKey::GetStringValue(
                  (Common::RegistryKey *)&v26,
                  L"PackageRootFolder",
                  0x7FFFuLL,
                  (struct Common::StringBuffer *)&v29,
                  0LL);
  MultiStringValue = StringValue;
  if ( StringValue < 0 )
  {
    v15 = 1049LL;
    goto LABEL_5;
  }
  StringValue = Common::RegistryKey::OpenSubKey(&v26, L"Applications", 0x20019u, &v28);
  MultiStringValue = StringValue;
  if ( StringValue < 0 )
  {
    v15 = 1052LL;
    goto LABEL_5;
  }
  StringValue = Common::RegistryKey::OpenSubKey(&v28, a3[1], 0x20019u, &v24);
  MultiStringValue = StringValue;
  if ( StringValue < 0 )
  {
    v15 = 1053LL;
    goto LABEL_5;
  }
  StringValue = Common::RegistryKey::GetStringValue(
                  (Common::RegistryKey *)&v24,
                  L"DisplayName",
                  0x104uLL,
                  (struct Common::StringBuffer *)&v35,
                  0LL);
  MultiStringValue = StringValue;
  if ( StringValue < 0 )
  {
    v15 = 1056LL;
    goto LABEL_5;
  }
  StringValue = Common::RegistryKey::GetStringValue(
                  (Common::RegistryKey *)&v24,
                  L"DefaultStartPage",
                  0x7FFFuLL,
                  (struct Common::StringBuffer *)&v31,
                  0LL);
  MultiStringValue = StringValue;
  if ( StringValue < 0 )
  {
    v15 = 1057LL;
    goto LABEL_5;
  }
  StringValue = Common::RegistryKey::GetStringValue(
                  (Common::RegistryKey *)&v24,
                  L"ApplicationLogo",
                  0x7FFFuLL,
                  (struct Common::StringBuffer *)&v33,
                  0LL);
  MultiStringValue = StringValue;
  if ( StringValue < 0 )
  {
    v15 = 1058LL;
    goto LABEL_5;
  }
  MultiStringValue = Common::RegistryKey::GetMultiStringValue((Common::RegistryKey *)&v24, v17, 0LL, &v39);
  if ( (int)(MultiStringValue + 0x80000000) < 0 || MultiStringValue == -2147024662 )
  {
    v18 = 2LL * v39;
    v25 = 0LL;
    if ( !is_mul_ok(v39, 2uLL) )
      v18 = -1LL;
    Common::GlobalHeap::Alloc(v18, (void **)&v25);
    v11 = v25;
    if ( !v25 )
    {
      MultiStringValue = -2147024882;
      goto LABEL_37;
    }
    Common::GlobalHeap::Free(0LL);
    v27 = v11;
    StringValue = Common::RegistryKey::GetMultiStringValue((Common::RegistryKey *)&v24, v19, v11, &v39);
    MultiStringValue = StringValue;
    if ( StringValue < 0 )
    {
      v15 = 1066LL;
      goto LABEL_5;
    }
  }
  else
  {
    if ( MultiStringValue != -2147024894 )
    {
      v16 = MultiStringValue;
      v15 = 1074LL;
      goto LABEL_6;
    }
    v12 = 0;
  }
  v37[1] = &v29;
  v37[0] = &Common::StringBufferBuilder::`vftable';
  v37[2] = &v29;
  StringValue = Common::StringBuilder::AppendChar((Common::StringBuilder *)v37, 92);
  MultiStringValue = StringValue;
  if ( StringValue < 0 )
  {
    v15 = 1078LL;
    goto LABEL_5;
  }
  v20 = a5;
  *(_DWORD *)a4 = v29;
  *((_QWORD *)a4 + 1) = *((_QWORD *)&v29 + 1);
  *(_DWORD *)v20 = v35;
  *((_QWORD *)v20 + 1) = *((_QWORD *)&v35 + 1);
  v21 = a6;
  *((_QWORD *)&v29 + 1) = 0LL;
  LODWORD(v29) = 0;
  *(_DWORD *)a6 = v33;
  *((_QWORD *)v21 + 1) = *((_QWORD *)&v33 + 1);
  v22 = a7;
  v30 = 0;
  *((_QWORD *)&v35 + 1) = 0LL;
  LODWORD(v35) = 0;
  *(_DWORD *)a7 = v31;
  *((_QWORD *)v22 + 1) = *((_QWORD *)&v31 + 1);
  v36 = 0;
  *((_QWORD *)&v33 + 1) = 0LL;
  LODWORD(v33) = 0;
  v34 = 0;
  *((_QWORD *)&v31 + 1) = 0LL;
  LODWORD(v31) = 0;
  v32 = 0;
  if ( v12 )
  {
    *a9 = v39;
    v27 = 0LL;
  }
  else
  {
    *a9 = 0;
    v11 = 0LL;
  }
  *a8 = v11;
LABEL_37:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v31);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v33);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v35);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v29);
  Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v27);
  Common::RegistryKey::~RegistryKey(&v24);
  Common::RegistryKey::~RegistryKey(&v28);
  Common::RegistryKey::~RegistryKey(&v26);
  return MultiStringValue;
}
