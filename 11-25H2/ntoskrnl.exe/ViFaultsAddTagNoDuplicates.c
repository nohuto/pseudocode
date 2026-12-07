/*
 * XREFs of ViFaultsAddTagNoDuplicates
 * Callers:
 *     VfFaultsAddAllTags
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ViFaultsIsTagPresentInList
 */

__int64 __fastcall ViFaultsAddTagNoDuplicates(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // edi
  unsigned __int64 i; // rax
  char v5; // cl
  _QWORD *Pool2; // rax
  _QWORD *v7; // rsi
  int v8; // ebx
  KIRQL v9; // bp
  _QWORD *v10; // rax
  int v12; // [rsp+38h] [rbp+10h]

  v2 = 0;
  if ( a2 <= 4 )
  {
    for ( i = 0LL; i < 4; ++i )
    {
      v5 = 32;
      if ( i < a2 )
      {
        v5 = *(_BYTE *)(a1 + 2 * i);
      }
      *((_BYTE *)&v12 + i) = v5;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'TFfV');
    v7 = Pool2;
    if ( Pool2 )
    {
      v8 = v12;
      *((_DWORD *)Pool2 + 4) = v12;
      v9 = KeAcquireSpinLockRaiseToDpc(&ViFaultInjectionLock);
      if ( (unsigned int)ViFaultsIsTagPresentInList(v8) )
      {
        ExFreePoolWithTag(v7, 0);
      }
      else
      {
        v10 = (_QWORD *)qword_140F048E8;
        ViHaveFaultTags = 1;
        if ( *(PVOID **)qword_140F048E8 != &ViFaultTagsList )
        {
          __fastfail(3u);
        }
        *v7 = &ViFaultTagsList;
        v7[1] = v10;
        *v10 = v7;
        qword_140F048E8 = (__int64)v7;
      }
      KeReleaseSpinLock(&ViFaultInjectionLock, v9);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
