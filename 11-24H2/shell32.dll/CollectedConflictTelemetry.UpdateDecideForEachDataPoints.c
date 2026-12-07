/*
 * XREFs of ?UpdateDecideForEachDataPoints@CollectedConflictTelemetry@@QEAAXXZ
 * Callers:
 *     ?LaunchConflictDialog@ConflictItemTile@@QEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CollectedConflictTelemetry::UpdateDecideForEachDataPoints(CollectedConflictTelemetry *this)
{
  __int64 v1; // r10
  int v2; // edx
  _DWORD *v3; // r9
  __int64 v4; // r11

  v1 = *((unsigned int *)this + 2);
  v2 = 0;
  *(_QWORD *)((char *)this + 20) = 0LL;
  *(_QWORD *)((char *)this + 28) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  if ( v1 )
  {
    v3 = *(_DWORD **)this;
    v4 = (unsigned int)v1;
    do
    {
      switch ( *v3 )
      {
        case 3:
          ++*((_DWORD *)this + 7);
          break;
        case 9:
          ++*((_DWORD *)this + 5);
          break;
        case 0xA:
          ++*((_DWORD *)this + 6);
          break;
        case 0xB:
          ++*((_DWORD *)this + 8);
          break;
      }
      if ( (int)v3[1] <= 0 )
      {
        if ( (int)v3[1] < 0 )
        {
          ++*((_DWORD *)this + 17);
          if ( *v3 == 10 )
          {
            ++*((_DWORD *)this + 13);
          }
        }
      }
      else
      {
        ++*((_DWORD *)this + 16);
        if ( *v3 == 9 )
        {
          ++*((_DWORD *)this + 12);
        }
      }
      if ( (int)v3[2] <= 0 )
      {
        if ( (int)v3[2] < 0 )
        {
          ++*((_DWORD *)this + 19);
          if ( *v3 == 10 )
          {
            ++*((_DWORD *)this + 15);
          }
        }
      }
      else
      {
        ++*((_DWORD *)this + 18);
        if ( *v3 == 9 )
        {
          ++*((_DWORD *)this + 14);
        }
      }
      v3 += 3;
      --v4;
    }
    while ( v4 );
  }
  if ( *((_DWORD *)this + 5) == (_DWORD)v1 )
  {
    *((_DWORD *)this + 4) = 3;
  }
  else if ( *((_DWORD *)this + 6) == (_DWORD)v1 )
  {
    *((_DWORD *)this + 4) = 4;
  }
  else if ( *((_DWORD *)this + 7) == (_DWORD)v1 )
  {
    *((_DWORD *)this + 4) = 5;
  }
  else
  {
    LOBYTE(v2) = *((_DWORD *)this + 8) != (_DWORD)v1;
    *((_DWORD *)this + 4) = v2 + 6;
  }
}
