/*
 * XREFs of ?GenerateWheelDelta@InteractiveControlDefaultScroller@@AEAAJPEAF@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 */

__int64 __fastcall InteractiveControlDefaultScroller::GenerateWheelDelta(
        InteractiveControlDefaultScroller *this,
        __int16 *a2)
{
  unsigned int v3; // ebp
  int v5; // edi
  unsigned __int64 v6; // rtt
  int v7; // ecx
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx
  unsigned int v10; // eax
  int v11; // ecx
  __int16 v12; // ax

  v3 = *((_DWORD *)this + 12) * *((_DWORD *)this + 7);
  v5 = 0;
  v6 = 1000LL * (*((_QWORD *)this + 2) - *((_QWORD *)this + 1));
  v7 = -*((_DWORD *)this + 15);
  v8 = v6 / *(_QWORD *)this;
  if ( v7 < 0 )
  {
    v7 = *((_DWORD *)this + 15);
  }
  v9 = (unsigned int)(120 * v7);
  *((_DWORD *)this + 16) += v9;
  if ( v8 >= *((int *)InteractiveControlManager::Instance(v9) + 47) )
  {
    v10 = *((_DWORD *)this + 16);
    if ( v10 >= v3 )
    {
      do
      {
        v5 += *((_DWORD *)this + 12);
        v10 -= v3;
      }
      while ( v10 >= v3 );
      *((_DWORD *)this + 16) = v10;
    }
  }
  if ( v5 )
  {
    v11 = *((_DWORD *)this + 15);
    *((_QWORD *)this + 2) = *((_QWORD *)this + 1);
    v12 = -(__int16)v5;
    if ( *((_DWORD *)this + 14) == 2 )
    {
      if ( v11 <= 0 )
      {
        LOWORD(v5) = -(__int16)v5;
      }
    }
    else
    {
      if ( v11 <= 0 )
      {
        v12 = v5;
      }
      LOWORD(v5) = v12;
    }
  }
  else
  {
    LOWORD(v5) = 0;
  }
  *a2 = v5;
  return 0LL;
}
