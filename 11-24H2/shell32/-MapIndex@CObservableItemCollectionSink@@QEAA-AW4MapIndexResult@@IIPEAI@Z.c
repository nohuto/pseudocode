/*
 * XREFs of ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x18032DB6C
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x18032C040 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??1CollectionChangeArgs@@QEAA@XZ @ 0x1802251D8 (--1CollectionChangeArgs@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180292AD4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ??0CollectionChangeArgs@@QEAA@AEBU0@@Z @ 0x180329F60 (--0CollectionChangeArgs@@QEAA@AEBU0@@Z.c)
 */

__int64 __fastcall CObservableItemCollectionSink::MapIndex(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4)
{
  PVOID Ptr; // r15
  unsigned __int64 v8; // rsi
  __int64 v9; // r14
  char v10; // di
  int v11; // edi
  RTL_SRWLOCK *v12; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v15[4]; // [rsp+28h] [rbp-60h] BYREF
  int v16; // [rsp+2Ch] [rbp-5Ch]
  unsigned int v17; // [rsp+30h] [rbp-58h]
  int v18; // [rsp+34h] [rbp-54h]

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, a1 + 12);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids, a2);
  Ptr = a1[9].Ptr;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 1;
  while ( v8 < (unsigned __int64)Ptr )
  {
    CollectionChangeArgs::CollectionChangeArgs(
      (CollectionChangeArgs *)v15,
      (const struct CollectionChangeArgs *)((char *)a1[8].Ptr + v9));
    if ( v16 != 1 )
    {
      if ( v16 == 2 )
      {
        if ( v17 <= a2 )
          a2 += v18;
        goto LABEL_16;
      }
      if ( v16 == 3 )
      {
        if ( v17 > a2 )
          goto LABEL_16;
        if ( v18 + v17 - 1 < a2 )
        {
          a2 -= v18;
          goto LABEL_16;
        }
LABEL_10:
        v10 = 0;
        goto LABEL_16;
      }
      if ( v16 != 4 )
        goto LABEL_10;
    }
LABEL_16:
    CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)v15);
    ++v8;
    v9 += 32LL;
    if ( !v10 )
      break;
  }
  v11 = -(v10 != 0);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids, a2);
  v12 = SRWLock;
  *a4 = a2;
  if ( v12 )
    ReleaseSRWLockShared(v12);
  return (unsigned int)(v11 + 2);
}
