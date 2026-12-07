/*
 * XREFs of MiDefragmentSlabWorker
 * Callers:
 *     MiDefragmentAllSlabsHelper
 *     MiDefragmentSlabAllocator
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAdjustCachedStacks
 *     MiClaimPhysicalRun
 *     MiCreateUltraThreadContext
 *     MiDeleteUltraThreadContext
 *     MiEnumerateSlabAllocatorsEx
 *     MiEstablishDefragSlabEntries
 *     MiGetPageFromSlabEntry
 *     MiGetSourcePageForDefrag
 *     MiInitializePageColorBase
 *     MiLockPageInline
 *     MiLockUnlockSlabContextsForDefrag
 *     MiPfnsWorthTrying
 *     MiUnlockPage
 *     MiUpdateSlabPagePlaceholderState
 */

__int64 __fastcall MiDefragmentSlabWorker(_DWORD *a1)
{
  bool v2; // zf
  signed int v3; // ebx
  int v4; // ecx
  int v5; // r8d
  __int64 i; // r15
  __int64 v7; // rax
  unsigned __int64 v8; // rsi
  ULONG_PTR SourcePageForDefrag; // r12
  ULONG_PTR PageFromSlabEntry; // r14
  __int64 v11; // rbx
  unsigned int v12; // eax
  unsigned __int8 v13; // bl
  int v15; // [rsp+50h] [rbp-79h] BYREF
  __int64 v16[3]; // [rsp+58h] [rbp-71h] BYREF
  _BYTE v17[128]; // [rsp+70h] [rbp-59h] BYREF

  v15 = 0;
  memset_0(v17, 0, sizeof(v17));
  v2 = a1[18] == 8;
  *(_OWORD *)v16 = 0LL;
  if ( v2 && !*(_DWORD *)(*(_QWORD *)a1 + 18288LL) )
  {
    v3 = -2147483622;
    goto LABEL_34;
  }
  if ( (unsigned int)MiEnumerateSlabAllocatorsEx(
                       *(_QWORD *)a1,
                       (__int64)MiDefragFreeEmptySlabEntries,
                       0LL,
                       a1[17],
                       a1[18]) )
  {
    v3 = 0;
    goto LABEL_34;
  }
  v4 = a1[17];
  v5 = 1;
  if ( v4 != -1 )
  {
    v5 = v4 + 1;
  }
  MiInitializePageColorBase(
    (__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink,
    3,
    v5,
    (__int64)v16);
  if ( (unsigned int)MiCreateUltraThreadContext((__int64)v17, (__int64)v16, 8, 0) )
  {
    for ( i = (unsigned int)a1[19]; ; a1[16] = i )
    {
      while ( 1 )
      {
        do
        {
          v3 = MiEstablishDefragSlabEntries((__int64)a1);
          if ( v3 < 0 )
          {
            goto LABEL_34;
          }
          v7 = *((_QWORD *)a1 + 5);
          if ( !v7 )
          {
            v3 = (a1[21] & 2) == 0 ? 0x8000001A : 0;
            goto LABEL_34;
          }
          if ( a1[16] )
          {
            v8 = 0LL;
          }
          else
          {
            v8 = 48LL * *(_QWORD *)(v7 + 40) - 0x220000000000LL;
          }
          SourcePageForDefrag = MiGetSourcePageForDefrag((__int64)a1);
          PageFromSlabEntry = -1LL;
          v11 = -1LL;
          if ( SourcePageForDefrag != -1LL && !*((_QWORD *)a1 + 7) )
          {
            PageFromSlabEntry = MiGetPageFromSlabEntry(*((_QWORD *)a1 + 6), *(_QWORD *)(*((_QWORD *)a1 + 6) + 56LL));
            v11 = PageFromSlabEntry;
            *((_QWORD *)a1 + 7) = 48 * PageFromSlabEntry - 0x220000000000LL;
          }
          MiLockUnlockSlabContextsForDefrag((__int64)a1, 0, 0);
        }
        while ( SourcePageForDefrag == -1LL );
        if ( v11 != -1 )
        {
          v12 = a1[18];
          if ( v12 <= 4 && v12 != 2 )
          {
            v13 = MiLockPageInline(*((_QWORD *)a1 + 7));
            MiUpdateSlabPagePlaceholderState(a1[18], PageFromSlabEntry, 1LL, 0);
            MiUnlockPage(*((_QWORD *)a1 + 7), v13);
          }
        }
        if ( v8 )
        {
          break;
        }
LABEL_29:
        v16[0] = 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)a1 + 7) + 0x220000000000LL) >> 4);
        if ( MiClaimPhysicalRun(
               *(_QWORD *)a1,
               SourcePageForDefrag,
               1uLL,
               qword_140E2DE60,
               (__int64)v17,
               4259840,
               0,
               0LL,
               v16,
               &v15) )
        {
          a1[16] = i;
        }
        else if ( v16[0] != -1 )
        {
          *((_QWORD *)a1 + 7) = 0LL;
        }
      }
      if ( !MiPfnsWorthTrying(*(_QWORD *)a1, v8, i, 4259840, &v15) )
      {
        if ( (v15 & 1) != 0 )
        {
          MiAdjustCachedStacks(*(_QWORD *)a1, 1);
        }
        goto LABEL_29;
      }
    }
  }
  v3 = -1073741670;
LABEL_34:
  if ( *((_BYTE *)a1 + 80) != 17 )
  {
    MiLockUnlockSlabContextsForDefrag((__int64)a1, 0, 0);
  }
  MiDeleteUltraThreadContext((__int64)v17);
  return (unsigned int)v3;
}
