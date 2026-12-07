/*
 * XREFs of ??1CCompiledEffectTemplate@@MEAA@XZ
 * Callers:
 *     ??_GCCompiledEffectTemplate@@MEAAPEAXI@Z
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCompiledEffectTemplate::~CCompiledEffectTemplate(CCompiledEffectTemplate *this)
{
  __int64 v1; // r8
  unsigned int v3; // edx
  __int64 v4; // rcx
  __int64 i; // r9
  __int64 v6; // rcx
  __int64 v7; // rdx

  v1 = *((_QWORD *)this + 10);
  *(_QWORD *)this = &CCompiledEffectTemplate::`vftable';
  if ( v1 )
  {
    v3 = *(_DWORD *)(v1 + 48);
    v4 = 0LL;
    for ( i = *(_QWORD *)(v1 + 24); (unsigned int)v4 < v3; v4 = (unsigned int)(v4 + 1) )
    {
      if ( this == *(CCompiledEffectTemplate **)(i + 8 * v4) )
      {
        break;
      }
    }
    if ( (unsigned int)v4 < v3 )
    {
      if ( (unsigned int)v4 < v3 - 1 )
      {
        do
        {
          v7 = (unsigned int)(v4 + 1);
          *(_QWORD *)(i + 8 * v4) = *(_QWORD *)(i + 8 * v7);
          v4 = v7;
        }
        while ( (unsigned int)v7 < *(_DWORD *)(v1 + 48) - 1 );
      }
      --*(_DWORD *)(v1 + 48);
    }
  }
  v6 = *((_QWORD *)this + 10);
  if ( v6 )
  {
    *((_QWORD *)this + 10) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  CResource::~CResource(this);
}
