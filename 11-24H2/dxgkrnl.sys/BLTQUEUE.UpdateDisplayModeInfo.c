/*
 * XREFs of ?UpdateDisplayModeInfo@BLTQUEUE@@QEAAXU_D3DDDI_RATIONAL@@I@Z
 * Callers:
 *     ?StartEmulation@REMOTE_VSYNC@@AEAAJXZ
 *     ?UpdateDisplayModeInfo@DXGDODPRESENT@@QEAAXIPEAU_D3DKMT_DISPLAYMODE@@@Z
 * Callees:
 *     ?IssueCommand@BLTQUEUE@@AEAAJXZ
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall BLTQUEUE::UpdateDisplayModeInfo(BLTQUEUE *this, struct _D3DDDI_RATIONAL a2, int a3)
{
  struct _D3DDDI_RATIONAL v4; // rdi

  v4 = a2;
  if ( !a2.Numerator || !a2.Denominator )
  {
    v4 = (struct _D3DDDI_RATIONAL)0x10000003CLL;
  }
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
    *((_DWORD *)this + 169) |= 4u;
    *((struct _D3DDDI_RATIONAL *)this + 86) = v4;
    *((_DWORD *)this + 174) = a3;
    KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
  }
  else
  {
    *((struct _D3DDDI_RATIONAL *)this + 86) = v4;
    *((_DWORD *)this + 174) = a3;
    *((_BYTE *)this + 658) = 1;
  }
  BLTQUEUE::IssueCommand(this);
}
