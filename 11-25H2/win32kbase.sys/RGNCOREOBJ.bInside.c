/*
 * XREFs of ?bInside@RGNCOREOBJ@@QEBAHPEAU_RECTL@@@Z
 * Callers:
 *     CddEngRectInRgn
 * Callees:
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNCOREOBJ::bInside(Win32kRS **this, struct _RECTL *a2)
{
  unsigned __int64 *v2; // r14
  Win32kRS *v4; // rsi
  unsigned int v6; // edi
  struct SCAN *v8; // rdx
  int v9; // r8d
  __int64 v10; // r9
  LONG *v11; // rax
  unsigned __int64 v12; // rcx

  v2 = qword_1402AEA78;
  v4 = *this;
  if ( qword_1402AEA78 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v2 + 1, 2u);
    v6 = (*(__int64 (__fastcall **)(Win32kRS *, struct _RECTL *))(*v2 + 120))(v4, a2);
    ExReleasePushLockSharedEx(v2 + 1, 2u);
    KeLeaveCriticalRegion();
    return v6;
  }
  else
  {
    if ( a2->left < *((_DWORD *)v4 + 9)
      && a2->right > *((_DWORD *)v4 + 7)
      && a2->top < *((_DWORD *)v4 + 10)
      && a2->bottom > *((_DWORD *)v4 + 8) )
    {
      v8 = qword_1402AEA78 ? Win32kRS::RegionCore_get_pScan_mut(*this, (struct REGION_CORE *)a2) : *(struct SCAN **)v4;
      v9 = *((_DWORD *)*this + 6);
      if ( v9 )
      {
        do
        {
          if ( a2->top < *((_DWORD *)v8 + 2) )
          {
            break;
          }
          v8 = (struct SCAN *)((char *)v8 + (unsigned int)(4 * *(_DWORD *)v8 + 16));
          --v9;
        }
        while ( v9 );
        while ( v9 && a2->bottom > *((_DWORD *)v8 + 1) )
        {
          v10 = *(unsigned int *)v8;
          v11 = (LONG *)((char *)v8 + 12);
          v12 = (unsigned __int64)v8 + 4 * v10 + 12;
          if ( (unsigned __int64)v8 + 12 < v12 )
          {
            while ( a2->left >= v11[1] )
            {
              v11 += 2;
              if ( (unsigned __int64)v11 >= v12 )
              {
                goto LABEL_22;
              }
            }
            if ( a2->right > *v11 )
            {
              return 2LL;
            }
          }
LABEL_22:
          v8 = (struct SCAN *)((char *)v8 + (unsigned int)(4 * v10 + 16));
          --v9;
        }
      }
    }
    return 1LL;
  }
}
