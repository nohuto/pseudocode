/*
 * XREFs of ?DeleteUnusedDevices@CDeviceManager@@AEAAXXZ
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ??$ReleaseInterface@VCD3DDevice@@@@YAXAEAPEAVCD3DDevice@@@Z
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?ResetTokenThread@CComposition@@QEAAJXZ
 */

void __fastcall CDeviceManager::DeleteUnusedDevices(CDeviceManager *this)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  char v3; // dl
  char v4; // r8
  CComposition *CurrentFrameId; // rax
  char v6; // r8
  _QWORD *v7; // rdi
  _QWORD *v8; // rbp
  __int64 v9; // rsi
  CComposition *v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = &CriticalSection;
  EnterCriticalSection(&CriticalSection);
  v2 = qword_1803F9988;
  v3 = 0;
  while ( v2 != (_QWORD)xmmword_1803F9990 )
  {
    v1 = *(_QWORD *)v2;
    v4 = 1;
    if ( *(_DWORD *)(*(_QWORD *)v2 + 1124LL) )
    {
      v7 = (_QWORD *)(v2 + 16);
      goto LABEL_11;
    }
    if ( *(_DWORD *)(v1 + 8) == 1 && !*(_DWORD *)(*(_QWORD *)(v1 + 184) + 16LL) && !*(_DWORD *)(v1 + 1208) )
    {
      CurrentFrameId = GetCurrentFrameId();
      v4 = (unsigned __int64)CurrentFrameId < *(_QWORD *)(v1 + 1760) ? v6 : 0;
    }
    v7 = (_QWORD *)(v2 + 16);
    if ( v4 )
    {
      v2 += 16LL;
    }
    else
    {
LABEL_11:
      v8 = (_QWORD *)xmmword_1803F9990;
      if ( v7 != (_QWORD *)xmmword_1803F9990 )
      {
        v9 = v2;
        do
        {
          if ( (_QWORD *)v9 != v7 )
          {
            ReleaseInterface<CD3DDevice>((CD3DDevice **)v9);
            *(_QWORD *)v9 = *v7;
            *(_BYTE *)(v9 + 8) = *(_BYTE *)(v9 + 24);
            *v7 = 0LL;
          }
          v7 += 2;
          v9 += 16LL;
        }
        while ( v7 != v8 );
      }
      ReleaseInterface<CD3DDevice>((CD3DDevice **)(xmmword_1803F9990 - 16));
      *(_QWORD *)&xmmword_1803F9990 = xmmword_1803F9990 - 16;
      v3 = 1;
    }
  }
  if ( v3 )
  {
    CComposition::ResetTokenThread((CComposition *)v1);
    CComposition::ResetTokenThread(v10);
  }
  CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v11);
}
