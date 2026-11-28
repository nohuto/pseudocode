/*
 * XREFs of AppXGetApplicationData @ 0x1800EC070
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x180043324 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x1800EC4C0 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x18012AB70 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x18012FA04 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18015B818 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 */

__int64 __fastcall AppXGetApplicationData(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        unsigned __int16 **a7,
        unsigned int *a8)
{
  int v11; // eax
  int v12; // ebx
  bool v13; // dl
  void *v14; // rcx
  int ApplicationData; // eax
  AppXMiniRepository *v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  _QWORD *v20; // rdi
  _QWORD *v21; // rsi
  unsigned __int16 **v22; // r15
  unsigned int *v23; // r12
  unsigned __int16 *v24; // [rsp+50h] [rbp-69h] BYREF
  AppXMiniRepository *v25; // [rsp+58h] [rbp-61h] BYREF
  __int128 v26; // [rsp+60h] [rbp-59h] BYREF
  __int128 v27; // [rsp+70h] [rbp-49h] BYREF
  __int128 v28; // [rsp+80h] [rbp-39h] BYREF
  int v29[4]; // [rsp+90h] [rbp-29h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v31; // [rsp+B0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+3Fh]
  unsigned int v33; // [rsp+100h] [rbp+47h] BYREF
  _QWORD *v34; // [rsp+110h] [rbp+57h]

  v34 = a3;
  v25 = 0LL;
  v24 = 0LL;
  v33 = 0;
  v27 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  *(_OWORD *)v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( !a1 )
  {
    Common::GlobalHeap::Free(0LL);
    Common::AutoPtrDeallocate<AppXMiniRepository>(0LL);
    return 2147942487LL;
  }
  if ( !a2 || !a3 || !a4 || (v20 = a5) == 0LL || (v21 = a6) == 0LL || (v22 = a7) == 0LL || (v23 = a8) == 0LL )
  {
    v12 = -2147024809;
    goto LABEL_24;
  }
  v11 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)&v27);
  v12 = v11;
  if ( v11 < 0 )
  {
    v17 = 498LL;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v17,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v11);
LABEL_24:
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v24);
    v16 = 0LL;
    goto LABEL_9;
  }
  v11 = Common::String::InitializeCommonString(a2, (struct Common::COMMON_STRING *)&v26);
  v12 = v11;
  if ( v11 < 0 )
  {
    v17 = 499LL;
    goto LABEL_12;
  }
  v12 = AppXMiniRepository::Open(v14, v13, &v25);
  if ( v12 < 0 )
  {
    v18 = (unsigned int)v12;
    v19 = 501LL;
LABEL_15:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v19,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)v18);
    goto LABEL_8;
  }
  ApplicationData = AppXMiniRepository::GetApplicationData(
                      v25,
                      (const struct Common::COMMON_STRING *)&v27,
                      (const struct Common::COMMON_STRING *)&v26,
                      (struct Common::COMMON_STRING *)&v28,
                      (struct Common::COMMON_STRING *)v29,
                      (struct Common::COMMON_STRING *)&v30,
                      (struct Common::COMMON_STRING *)&v31,
                      &v24,
                      &v33);
  v12 = ApplicationData;
  if ( ApplicationData < 0 )
  {
    v18 = (unsigned int)ApplicationData;
    v19 = 510LL;
    goto LABEL_15;
  }
  v12 = 0;
  *v34 = *((_QWORD *)&v28 + 1);
  *a4 = *(_QWORD *)&v29[2];
  *v20 = *((_QWORD *)&v30 + 1);
  *v21 = *((_QWORD *)&v31 + 1);
  *v22 = v24;
  *v23 = v33;
  v24 = 0LL;
LABEL_8:
  Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v24);
  v16 = v25;
LABEL_9:
  Common::AutoPtrDeallocate<AppXMiniRepository>(v16);
  return (unsigned int)v12;
}
