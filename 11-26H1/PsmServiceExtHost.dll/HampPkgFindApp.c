/*
 * XREFs of ?HampPkgFindApp@@YAPEAU_HAM_APPLICATION@@PEAU_HAM_PACKAGE@@PEAU_RM_PSM_KEY@@@Z
 * Callers:
 *     ?HampAppFind@@YAPEAU_HAM_APPLICATION@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_APPLICATION_INFO@@@Z
 * Callees:
 *     ?HampAppCompareByIdentity@@YAJPEAX0@Z
 */

struct _HAM_APPLICATION *__fastcall HampPkgFindApp(_RTL_SRWLOCK *a1, const wchar_t *a2)
{
  _RTL_SRWLOCK *v2; // rdi
  unsigned __int64 Ptr; // rbx
  int v5; // esi
  int v6; // eax
  unsigned __int64 v7; // rax

  v2 = a1 + 5;
  RtlAcquireSRWLockShared(a1 + 7);
  Ptr = (unsigned __int64)v2->Ptr;
  v5 = (__int64)v2[1].Ptr & 1;
  if ( ((__int64)v2[1].Ptr & 1) != 0 )
  {
    if ( Ptr )
    {
      Ptr ^= (unsigned __int64)v2;
      goto LABEL_9;
    }
    goto LABEL_17;
  }
LABEL_9:
  while ( Ptr )
  {
    v6 = HampAppCompareByIdentity(a2, (const wchar_t *)Ptr);
    if ( v6 < 0 )
    {
      v7 = *(_QWORD *)Ptr;
    }
    else
    {
      if ( v6 <= 0 )
      {
        break;
      }
      v7 = *(_QWORD *)(Ptr + 8);
    }
    if ( v5 && v7 )
    {
      Ptr ^= v7;
    }
    else
    {
      Ptr = v7;
    }
  }
  if ( Ptr )
  {
    if ( !*(_QWORD *)(Ptr + 24) )
    {
LABEL_17:
      Ptr = 0LL;
      goto LABEL_13;
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)(Ptr + 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
LABEL_13:
  RtlReleaseSRWLockShared(v2 + 2);
  return (struct _HAM_APPLICATION *)Ptr;
}
