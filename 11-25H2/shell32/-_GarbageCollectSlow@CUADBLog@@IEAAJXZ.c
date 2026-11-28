/*
 * XREFs of ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180078954
 * Callers:
 *     ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x18007A7B0 (-InternalResumeRT@CGCTask@@UEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x1800671C4 (DSA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180079060 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180079220 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x1800792D8 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180079370 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x180079630 (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 *     ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x18007A210 (-_CalcWeightedAverage@CUACount@@IEAAMM@Z.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x18007A310 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800A85D4 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_Sort @ 0x180119420 (DSA_Sort.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x18022D374 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1805213EC (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUADBLog::_GarbageCollectSlow(CUADBLog *this)
{
  struct _DPA *v2; // rdi
  HDSA v4; // rbx
  int appended; // esi
  int v6; // r14d
  __int64 v7; // r12
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // ecx
  float v12; // xmm0_4
  int v13; // esi
  unsigned int v14; // r14d
  const unsigned __int16 **ItemPtr; // rax
  HDSA v16; // [rsp+48h] [rbp-89h] BYREF
  CUADBLog *v17; // [rsp+50h] [rbp-81h] BYREF
  __int64 v18; // [rsp+58h] [rbp-79h]
  _QWORD v19[2]; // [rsp+60h] [rbp-71h] BYREF
  int cItemGrow; // [rsp+70h] [rbp-61h] BYREF
  DWORD pcbData[4]; // [rsp+78h] [rbp-59h] BYREF
  _DWORD v22[4]; // [rsp+88h] [rbp-49h] BYREF
  __m128i si128; // [rsp+98h] [rbp-39h]
  __m128i v24; // [rsp+A8h] [rbp-29h]
  __int64 v25; // [rsp+B8h] [rbp-19h]
  int v26; // [rsp+C0h] [rbp-11h]
  __int64 v27; // [rsp+C4h] [rbp-Dh]
  int v28; // [rsp+CCh] [rbp-5h]
  char *v29; // [rsp+D0h] [rbp-1h]
  int v30; // [rsp+D8h] [rbp+7h]

  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  cItemGrow = 0;
  pcbData[0] = 4;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"Start_MinMFU",
    0x10u,
    0LL,
    &cItemGrow,
    pcbData);
  if ( (unsigned int)cItemGrow <= 0xF )
    cItemGrow = 15;
  *(_QWORD *)pcbData = 0LL;
  if ( (int)CUADBLog::_EnumCountObjects(this, pcbData) >= 0 )
  {
    v4 = DSA_Create(16, cItemGrow);
    v16 = v4;
    v2 = *(struct _DPA **)pcbData;
    if ( v4 )
    {
      appended = 0;
      v6 = 0;
      v7 = 0LL;
      do
      {
        if ( v2 )
          v8 = *(_DWORD *)v2;
        else
          v8 = 0;
        if ( v6 >= v8 )
          break;
        v18 = 0LL;
        v17 = this;
        v18 = *(_QWORD *)(v7 + *((_QWORD *)v2 + 1));
        memset_0(v22, 0, 0x48uLL);
        v26 = -1;
        si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
        v24 = si128;
        v25 = si128.m128i_i64[0];
        v30 &= 0xFFFFFFF8;
        if ( (__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
          v9 = CUADBLog::s_Read(v22, 0x48u, (struct NRWINFO *)&v17);
        else
          v9 = CUADBLog::s_Nrw3Info(v22, 72LL, &v17);
        appended = v9;
        if ( v9 >= 0 )
        {
          v10 = v30 | 1;
          v30 = v10;
          v29 = (char *)this + 1224;
          if ( (v10 & 1) != 0 )
          {
            v11 = v22[0];
          }
          else
          {
            v10 |= 1u;
            v30 = v10;
            v22[1] = 0;
            v22[2] = 0;
            v22[3] = 0;
            v28 = 0;
            v11 = -1;
            v22[0] = -1;
          }
          if ( v11 == -1 )
            v30 = v10 | 2;
          if ( v11 < 0 )
            v11 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 153) + 8LL))((char *)this + 1224);
          v22[0] = v11;
          appended = 0;
          v12 = CUACount::_Calculate_r0((CUACount *)v22);
          if ( CUACount::_CalcWeightedAverage((CUACount *)v22, v12) == 0.0 )
          {
            v19[0] = v18;
            v19[1] = v27;
            appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v16, v19);
          }
        }
        ++v6;
        v7 += 8LL;
      }
      while ( appended >= 0 );
      if ( appended >= 0 )
      {
        v13 = *(_DWORD *)v4;
        if ( *(_DWORD *)v4 > (unsigned int)cItemGrow )
        {
          if ( DSA_Sort(v4, CompareDEADCOUNTS, 0LL) )
          {
            v14 = 0;
            if ( v13 != cItemGrow )
            {
              do
              {
                ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(v4, v14);
                CUADBLog::DeleteEntry2(this, *ItemPtr, 0);
                ++v14;
              }
              while ( v14 < v13 - cItemGrow );
            }
          }
        }
      }
      DSA_Destroy(v4);
    }
    if ( v2 )
    {
      DPA_DestroyCallback(v2, CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB, 0LL);
      DPA_Destroy(0LL);
      v2 = 0LL;
      *(_QWORD *)pcbData = 0LL;
    }
  }
  else
  {
    v2 = *(struct _DPA **)pcbData;
  }
  CUADBLog::_UnlockLong(this);
  if ( v2 )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(pcbData);
  return 0LL;
}
