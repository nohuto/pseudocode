/*
 * XREFs of _anonymous_namespace_::PointerEventIntToDigitizerContactInfo
 * Callers:
 *     _anonymous_namespace_::ContactVisualizationWorker
 * Callees:
 *     _anonymous_namespace_::FeedbackHasOutputTransform
 *     Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline
 */

__int16 __fastcall anonymous_namespace_::PointerEventIntToDigitizerContactInfo(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5)
{
  int v8; // r8d
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  char v14; // si
  int v15; // eax
  int v16; // eax
  _DWORD *v17; // rax

  v8 = 0;
  *(_DWORD *)a5 = *(_DWORD *)(a1 + 12);
  *(_QWORD *)(a5 + 4) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a5 + 12) = 0LL;
  *(_QWORD *)(a5 + 20) = 0LL;
  *(_DWORD *)(a5 + 36) = 0;
  if ( a2 )
  {
    v8 = 128;
    *(_DWORD *)(a5 + 36) = 128;
  }
  v9 = *(_DWORD *)(a1 + 8);
  if ( v9 == 2 )
  {
    *(_DWORD *)(a5 + 28) = 1;
    if ( (*(_DWORD *)(a1 + 104) & 1) != 0 )
    {
      *(_OWORD *)(a5 + 12) = *(_OWORD *)(a1 + 112);
    }
  }
  else if ( v9 == 3 )
  {
    *(_DWORD *)(a5 + 28) = 2;
    v10 = v8;
    if ( a3 && (*(_DWORD *)(a1 + 104) & 1) != 0 )
    {
      v10 = v8 | 0x20;
      *(_DWORD *)(a5 + 36) = v8 | 0x20;
    }
    if ( (*(_DWORD *)(a1 + 104) & 4) != 0 )
    {
      *(_DWORD *)(a5 + 36) = v10 | 0x40;
    }
  }
  if ( (unsigned int)Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline() )
  {
    v13 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20328);
    if ( *(_DWORD *)(a1 + 8) != 2 || (v14 = 1, (*(_DWORD *)(a1 + 108) & 1) == 0) )
    {
      v14 = 0;
    }
    if ( v13
      && *(_DWORD *)(a1 + 184)
      && (*(_DWORD *)(a1 + 188) != *(_DWORD *)(a1 + 56)
       || *(_DWORD *)(a1 + 192) != *(_DWORD *)(a1 + 60)
       || v14 && (*(_QWORD *)(a1 + 204) != *(_QWORD *)(a1 + 128) || *(_QWORD *)(a1 + 212) != *(_QWORD *)(a1 + 136)))
      && !anonymous_namespace_::FeedbackHasOutputTransform(v13, *(_QWORD *)(a1 + 188)) )
    {
      *(_QWORD *)(a5 + 4) = *(_QWORD *)(a1 + 188);
      if ( v14 )
      {
        *(_OWORD *)(a5 + 12) = *(_OWORD *)(a1 + 204);
      }
    }
  }
  v15 = *(_DWORD *)(a1 + 20);
  if ( (v15 & 4) != 0 )
  {
    v16 = (a4 != 0) + 2;
  }
  else
  {
    v16 = ~(_BYTE)v15 & 2 | 1;
  }
  *(_DWORD *)(a5 + 32) = v16;
  v17 = (_DWORD *)UPDWORDPointer(8236LL);
  if ( *v17 )
  {
    if ( _GetAsyncKeyState(16) < 0 )
    {
      *(_DWORD *)(a5 + 36) |= 1u;
    }
    if ( _GetAsyncKeyState(17) < 0 )
    {
      *(_DWORD *)(a5 + 36) |= 2u;
    }
    if ( _GetAsyncKeyState(164) < 0 )
    {
      *(_DWORD *)(a5 + 36) |= 4u;
    }
    if ( _GetAsyncKeyState(165) < 0 )
    {
      *(_DWORD *)(a5 + 36) |= 0x10u;
    }
    LOWORD(v17) = _GetAsyncKeyState(91);
    if ( (__int16)v17 < 0 || (LOWORD(v17) = _GetAsyncKeyState(92), (__int16)v17 < 0) )
    {
      *(_DWORD *)(a5 + 36) |= 8u;
    }
  }
  return (__int16)v17;
}
