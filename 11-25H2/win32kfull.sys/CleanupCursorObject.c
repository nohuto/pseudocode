/*
 * XREFs of ?CleanupCursorObject@@YAXPEAUtagCURSOR@@@Z
 * Callers:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 * Callees:
 *     ?DestroyAniIcon@@YAHPEAUtagACON@@@Z
 *     GreDereferenceObject
 *     GreOnCURSINFODestroy
 */

void __fastcall CleanupCursorObject(struct tagCURSOR *a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  if ( *((_WORD *)a1 + 28) )
  {
    Win32FreePool(*((void **)a1 + 8));
    *((_DWORD *)a1 + 14) = 0;
    *((_QWORD *)a1 + 8) = 0LL;
  }
  v3 = *((unsigned __int16 *)a1 + 36);
  if ( (_WORD)v3 )
  {
    UserDeleteAtom(v3);
    *((_WORD *)a1 + 36) = 0;
  }
  if ( (*((_DWORD *)a1 + 20) & 8) != 0 )
  {
    DestroyAniIcon(a1);
  }
  else
  {
    GreOnCURSINFODestroy((__int64)a1 + 80, a2);
    v4 = *((_QWORD *)a1 + 11);
    if ( v4 )
    {
      GreDereferenceObject(v4, 0);
      GreDecQuotaCount(*((_QWORD *)a1 + 3));
      *((_QWORD *)a1 + 11) = 0LL;
    }
    v5 = *((_QWORD *)a1 + 12);
    if ( v5 )
    {
      GreDereferenceObject(v5, 0);
      GreDecQuotaCount(*((_QWORD *)a1 + 3));
      *((_QWORD *)a1 + 12) = 0LL;
    }
    v6 = *((_QWORD *)a1 + 16);
    if ( v6 )
    {
      GreDeleteObject(v6);
      GreDecQuotaCount(*((_QWORD *)a1 + 3));
      *((_QWORD *)a1 + 16) = 0LL;
    }
    v7 = *((_QWORD *)a1 + 13);
    if ( v7 )
    {
      GreDeleteObject(v7);
      *((_QWORD *)a1 + 13) = 0LL;
    }
  }
}
