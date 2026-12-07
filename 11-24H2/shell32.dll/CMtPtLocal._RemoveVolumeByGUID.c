/*
 * XREFs of ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z
 * Callers:
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ
 * Callees:
 *     ?Release@CVolume@@QEAAKXZ
 *     DPA_DeletePtr
 */

void __fastcall CMtPtLocal::_RemoveVolumeByGUID(LPCWSTR lpString2)
{
  _DWORD *v2; // rax
  int v3; // edi
  __int64 v4; // rbp
  __int64 i; // rbx
  int *v6; // rcx
  LPCWSTR *v7; // rsi
  __int64 v8; // rax

  v2 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint() + 224);
  if ( v2 )
  {
    LODWORD(v2) = *v2;
  }
  v3 = 0;
  v4 = (int)v2;
  for ( i = 0LL; i < v4; ++i )
  {
    v6 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 224);
    if ( v6 )
    {
      if ( i >= 0 && i < *v6 )
      {
        _mm_lfence();
        v7 = *(LPCWSTR **)(*((_QWORD *)v6 + 1) + 8 * i);
        if ( v7 )
        {
          if ( !lstrcmpiW(v7[1], lpString2) )
          {
            v8 = Global_WindowsStorage_Untyped_MountPoint();
            DPA_DeletePtr(*(HDPA *)(v8 + 224), v3);
            CVolume::Release((CVolume *)v7);
            return;
          }
        }
      }
    }
    ++v3;
  }
}
