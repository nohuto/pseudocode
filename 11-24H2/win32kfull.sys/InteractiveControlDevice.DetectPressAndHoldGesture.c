/*
 * XREFs of ?DetectPressAndHoldGesture@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 * Callers:
 *     ?PerformInputActions@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 * Callees:
 *     ?FlushBufferedInput@InteractiveControlDevice@@QEAAXI@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     FindTimer
 *     SetRITTimer
 */

void __fastcall InteractiveControlDevice::DetectPressAndHoldGesture(
        InteractiveControlDevice *this,
        struct InteractiveControlInput *a2,
        unsigned int a3)
{
  int v3; // r14d
  __int16 v4; // r15
  int v7; // r12d
  unsigned int v8; // esi
  __int64 v9; // rcx
  int v10; // edi
  struct InteractiveControlManager *v11; // rax
  unsigned int v12; // eax
  struct InteractiveControlManager *v13; // rax
  __int64 v14; // rdx

  v3 = 0;
  v4 = a3;
  v7 = 128;
  v8 = (a3 >> 9) & 1;
  if ( *((_DWORD *)InteractiveControlManager::Instance((__int64)this) + 39) && (v4 & 0x80) != 0 )
  {
    v10 = *((_DWORD *)a2 + 19);
    if ( *((_QWORD *)this + 44) )
    {
      *((_DWORD *)this + 90) += v10;
      v10 = *((_DWORD *)this + 90);
    }
    v11 = InteractiveControlManager::Instance(v9);
    v9 = (unsigned int)-v10;
    if ( v10 > 0 )
    {
      v9 = (unsigned int)v10;
    }
    if ( (int)v9 > *((_DWORD *)v11 + 41) )
    {
      v7 = 0;
      v3 = 1;
      v8 = 0;
    }
  }
  if ( (v4 & 0x100) != 0 )
  {
    v3 = 1;
  }
  v12 = 0;
  if ( (v4 & 0x100) == 0 )
  {
    v12 = v8;
  }
  if ( v12 )
  {
    *((_DWORD *)this + 90) = 0;
    *((_DWORD *)this + 91) = 1;
    *((_QWORD *)this + 46) = a2;
    v13 = InteractiveControlManager::Instance(v9);
    *((_QWORD *)this + 44) = SetRITTimer(
                               0LL,
                               *((_DWORD *)v13 + 37),
                               (__int64)lambda_947f1e7f3cd2cfe4f04f18e4940370e8_::_lambda_invoker_cdecl_,
                               1);
  }
  else if ( v3 )
  {
    v14 = *((_QWORD *)this + 44);
    if ( v14 )
    {
      FindTimer(0LL, v14, 4u, 1, 0LL);
      *((_QWORD *)this + 44) = 0LL;
      InteractiveControlDevice::FlushBufferedInput(this, v7);
    }
  }
  if ( (v4 & 0x20) != 0 )
  {
    *((_DWORD *)this + 94) = 0;
  }
}
