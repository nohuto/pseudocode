/*
 * XREFs of ?UmfdSessionInitialize@@YAJXZ
 * Callers:
 *     GrepFontSubSystemInitialize
 * Callees:
 *     ?AllocateSessionGlobalsArea@Umfd@Gre@@YA_NXZ
 *     ?Create@?$CSortedVector@_K_K@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CSortedVector@KUSFontReliabilityInfo@UmfdReliabilityManager@@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@CPointerHashTable@NSInstrumentation@@SAPEAV12@_N@Z
 *     ?SessionInitialize@UmfdHostLifeTimeManager@@CA_NXZ
 *     ?UmfdCallSessionInitialize@@YAJXZ
 *     ?Uninitialize@UmfdAllocation@@SAXXZ
 *     bEnableFontDriver
 */

__int64 __fastcall UmfdSessionInitialize(int a1, int a2)
{
  __int64 v2; // rbx
  int v3; // edx
  Gre::Umfd *v4; // rcx
  _QWORD *v5; // rax
  int v6; // edx
  int v7; // ecx
  int v8; // edx
  int v9; // ecx
  __int64 v10; // rbx
  _QWORD *v11; // rax
  int v12; // edx
  int v13; // ecx
  struct NSInstrumentation::CPointerHashTable **v14; // rbx
  struct NSInstrumentation::CPointerHashTable *v15; // rax
  struct NSInstrumentation::CPointerHashTable *v16; // rax
  int v17; // edx
  int v18; // ecx
  __int64 result; // rax
  int v20; // edx
  int v21; // ecx
  __int64 v22; // rcx

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  if ( !Gre::Umfd::AllocateSessionGlobalsArea(v4, v3) )
  {
    return 3221225473LL;
  }
  GreInitializePushLock(v2 + 24248);
  GreInitializePushLock(v2 + 24144);
  v5 = NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::Create();
  *(_QWORD *)(v2 + 24176) = v5;
  if ( !v5 )
  {
    return 3221225473LL;
  }
  if ( !(unsigned int)bEnableFontDriver((__int64)UmfdEnableDriver, 5u) )
  {
    return 3221225473LL;
  }
  if ( !UmfdHostLifeTimeManager::SessionInitialize(v7, v6) )
  {
    return 3221225473LL;
  }
  v10 = *(_QWORD *)(W32GetSessionState(v9, v8) + 96);
  v11 = NSInstrumentation::CSortedVector<unsigned long,UmfdReliabilityManager::SFontReliabilityInfo>::Create();
  *(_QWORD *)(v10 + 24296) = v11;
  if ( !v11 )
  {
    return 3221225473LL;
  }
  v14 = *(struct NSInstrumentation::CPointerHashTable ***)(W32GetSessionState(v13, v12) + 104);
  v15 = NSInstrumentation::CPointerHashTable::Create();
  *v14 = v15;
  if ( !v15 )
  {
    return 3221225473LL;
  }
  v16 = (struct NSInstrumentation::CPointerHashTable *)EngAllocMem(0, 8u, 0x61646647u);
  v14[1] = v16;
  if ( !v16 )
  {
    UmfdAllocation::Uninitialize(v18, v17);
    return 3221225473LL;
  }
  *(_QWORD *)v16 = 0LL;
  if ( (int)UmfdCallSessionInitialize(v18, v17) < 0 )
  {
    return 3221225473LL;
  }
  v22 = *(_QWORD *)(W32GetSessionState(v21, v20) + 104);
  result = 0LL;
  *(_DWORD *)(v22 + 80) = 1;
  return result;
}
