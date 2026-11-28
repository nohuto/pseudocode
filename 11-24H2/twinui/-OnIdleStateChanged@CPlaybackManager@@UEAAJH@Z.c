/*
 * XREFs of ?OnIdleStateChanged@CPlaybackManager@@UEAAJH@Z @ 0x1800ABFC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fce5419f8ca5390680e79d7c8eb3f7a0_::operator() @ 0x1800AC050 (_lambda_fce5419f8ca5390680e79d7c8eb3f7a0_--operator().c)
 */

__int64 __fastcall CPlaybackManager::OnIdleStateChanged(CPlaybackManager *this, int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  unsigned int v5; // ebx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 88);
  v8 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  if ( a2 && *((_BYTE *)this + 136) )
  {
    v7[0] = &v8;
    v7[1] = (char *)this - 168;
    lambda_fce5419f8ca5390680e79d7c8eb3f7a0_::operator()(v7);
  }
  v5 = v8;
  if ( v2 )
    LeaveCriticalSection(v2);
  return v5;
}
