/*
 * XREFs of ?SetRemarshalingFlags@CCaptureRenderTargetMarshaler@DirectComposition@@MEAA_NXZ
 * Callers:
 *     ?SetRemarshalingFlags@CVirtualMonitorCaptureRenderTargetMarshaler@DirectComposition@@MEAA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall DirectComposition::CCaptureRenderTargetMarshaler::SetRemarshalingFlags(
        DirectComposition::CCaptureRenderTargetMarshaler *this)
{
  int *v2; // r8
  int *v3; // rcx
  int v4; // eax
  int *v5; // r8
  int v6; // eax
  int *v7; // rcx
  int *v8; // rax
  bool result; // al

  if ( *((_QWORD *)this + 13) )
  {
    *((_DWORD *)this + 4) |= 0x20u;
  }
  v2 = (int *)((char *)this + 16);
  if ( *((_QWORD *)this + 12) )
  {
    *((_DWORD *)this + 4) |= 0x40u;
  }
  if ( *((_DWORD *)this + 16) || *((_DWORD *)this + 15) )
  {
    *v2 = *((_DWORD *)this + 4) | 0x80;
    v3 = (int *)((char *)this + 16);
  }
  else
  {
    v3 = (int *)((char *)this + 16);
  }
  if ( *((_BYTE *)this + 56) )
  {
    v4 = *v2;
    v5 = (int *)((char *)this + 16);
    *v3 = v4 | 0x200;
  }
  else
  {
    v5 = v3;
  }
  if ( *((float *)this + 28) == 0.0 )
  {
    v5 = v3;
  }
  else
  {
    *v3 |= 0x400u;
  }
  if ( *((_DWORD *)this + 29) == 16 )
  {
    v7 = v5;
  }
  else
  {
    v6 = *v3;
    v7 = (int *)((char *)this + 16);
    *v5 = v6 | 0x800;
  }
  if ( *((_DWORD *)this + 30) == 1 )
  {
    v7 = v5;
  }
  else
  {
    *v5 |= 0x1000u;
  }
  if ( *((_BYTE *)this + 124) )
  {
    v8 = v7;
  }
  else
  {
    *v7 = *v5 | 0x2000;
    v8 = (int *)((char *)this + 16);
  }
  if ( *((_QWORD *)this + 17) )
  {
    *v7 |= 0x8000u;
  }
  else
  {
    v8 = v7;
  }
  if ( *((_QWORD *)this + 18) )
  {
    *v8 = *v7 | 0x10000;
  }
  *v8 &= ~0x100u;
  result = 1;
  *((_QWORD *)this + 10) = 0LL;
  return result;
}
