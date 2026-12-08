/*
 * XREFs of GetMicArrayGeometryInfo
 * Callers:
 *     PropertyGetMicArrayGeometry
 *     PropertyGetMicArrayGeometryBasicSupport
 * Callees:
 *     <none>
 */

__int64 __fastcall GetMicArrayGeometryInfo(PKSFILTER a1, unsigned int a2, _QWORD *a3)
{
  __int64 v4; // rcx
  unsigned int v5; // eax
  unsigned int v6; // r8d
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v10; // rcx

  if ( !a1 || a2 >= a1->Descriptor->PinDescriptorsCount )
  {
    return 3221226021LL;
  }
  v4 = *((_QWORD *)a1->Context + 2);
  v5 = 0;
  v6 = *(_DWORD *)(v4 + 192);
  v7 = *(_QWORD *)(v4 + 200);
  if ( v6 )
  {
    do
    {
      if ( *(_DWORD *)(v7 + 84) == a2 )
      {
        break;
      }
      ++v5;
      v7 += 168LL;
    }
    while ( v5 < v6 );
  }
  v8 = v7 & -(__int64)(v5 < v6);
  if ( !v8 )
  {
    return 3221225659LL;
  }
  if ( *(_DWORD *)(v8 + 76) != 2 )
  {
    return 3221225659LL;
  }
  v10 = *(_QWORD *)(v8 + 128);
  if ( !v10 )
  {
    return 3221225659LL;
  }
  *a3 = v10;
  return 0LL;
}
