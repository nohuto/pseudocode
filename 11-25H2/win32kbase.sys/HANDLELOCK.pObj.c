/*
 * XREFs of ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct OBJECT *__fastcall HANDLELOCK::pObj(HANDLELOCK *this)
{
  __int64 v1; // r9
  __int64 v2; // r10
  unsigned int v3; // eax
  __int64 v4; // r8
  __int64 v5; // r11
  unsigned int v6; // edi
  __int64 v7; // r11
  __int64 v8; // rcx
  __int64 v9; // r10
  unsigned int v10; // r8d
  __int64 v11; // r11

  v1 = 0LL;
  v2 = *(_QWORD *)(*((_QWORD *)this + 2) + 5672LL);
  v3 = **(_DWORD **)this;
  if ( v3 >= 0x10000 )
  {
    v4 = (unsigned __int16)v3;
    if ( *(_DWORD *)v2 <= 0x10000u )
    {
      v3 = (unsigned __int16)v3;
    }
    else
    {
      v5 = *(_QWORD *)(v2 + 16);
      v6 = *(_DWORD *)(v5 + 2056);
      if ( (unsigned __int16)v3 >= v6 + ((*(unsigned __int16 *)(v5 + 2) + 0xFFFF) << 16) )
      {
        v8 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v3 >= v6 )
        {
          v7 = *(_QWORD *)(v5 + 8LL * ((((unsigned __int16)v3 - v6) >> 16) + 1) + 8);
          v4 = -65536 * (((unsigned __int16)v3 - v6) >> 16) - v6 + (unsigned __int16)v3;
        }
        else
        {
          v7 = *(_QWORD *)(v5 + 8);
        }
        v8 = 0LL;
        if ( (unsigned int)v4 < *(_DWORD *)(v7 + 20) )
        {
          v8 = *(_QWORD *)v7 + 24 * v4;
        }
      }
      if ( *(unsigned __int8 *)(v8 + 13) == HIWORD(v3) )
      {
        v3 = (unsigned __int16)v3;
      }
    }
  }
  v9 = *(_QWORD *)(v2 + 16);
  v10 = *(_DWORD *)(v9 + 2056);
  if ( v3 < v10 + ((*(unsigned __int16 *)(v9 + 2) + 0xFFFF) << 16) )
  {
    if ( v3 >= v10 )
    {
      v11 = *(_QWORD *)(v9 + 8LL * (((v3 - v10) >> 16) + 1) + 8);
      v3 += -65536 * ((v3 - v10) >> 16) - v10;
    }
    else
    {
      v11 = *(_QWORD *)(v9 + 8);
    }
    if ( v3 < *(_DWORD *)(v11 + 20) )
    {
      return *(struct OBJECT **)(*(_QWORD *)(**(_QWORD **)(v11 + 24) + 8 * ((unsigned __int64)v3 >> 8))
                               + 16LL * (unsigned __int8)v3
                               + 8);
    }
  }
  return (struct OBJECT *)v1;
}
