/*
 * XREFs of ?DeleteCLIPOBJ@UMPDOBJ@@QEAAXPEAU_CLIPOBJ@@@Z
 * Callers:
 *     NtGdiEngDeleteClip
 * Callees:
 *     Feature_4181345593__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall UMPDOBJ::DeleteCLIPOBJ(UMPDOBJ *this, struct _CLIPOBJ *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx

  if ( a2 && a2 == *((struct _CLIPOBJ **)this + 19) )
  {
    if ( (unsigned int)Feature_4181345593__private_IsEnabledDeviceUsageNoInline() )
    {
      v3 = *((_QWORD *)this + 30);
      v4 = *((_QWORD *)this + 18);
      if ( v3 && *(_QWORD *)(v3 + 72) == v4 )
      {
        *(_QWORD *)(v3 + 72) = 0LL;
      }
      v5 = *((_QWORD *)this + 32);
      if ( v5 && *(_QWORD *)(v5 + 72) == v4 )
      {
        *(_QWORD *)(v5 + 72) = 0LL;
      }
      v6 = *((_QWORD *)this + 34);
      if ( v6 )
      {
        if ( *(_QWORD *)(v6 + 72) == v4 )
        {
          *(_QWORD *)(v6 + 72) = 0LL;
        }
      }
    }
    EngDeleteClip(*((CLIPOBJ **)this + 18));
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
  }
}
