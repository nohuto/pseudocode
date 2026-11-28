/*
 * XREFs of ?_InitWithoutShareName@CMtPtRemote@@AEAAJPEBG@Z @ 0x1805CCE34
 * Callers:
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x1805CC88C (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1805CCCDC (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 */

__int64 __fastcall CMtPtRemote::_InitWithoutShareName(CMtPtRemote *this, char *a2)
{
  int v4; // ebx
  GUID pguid; // [rsp+20h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+30h] [rbp-68h] BYREF

  pguid = 0LL;
  v4 = CoCreateGuid(&pguid);
  if ( v4 >= 0 )
  {
    v4 = -2147467259;
    if ( StringFromGUID2(&pguid, sz, 39) )
    {
      v4 = CMtPtRemote::_Init(this, a2, sz, 1);
      if ( v4 >= 0 )
        *(_DWORD *)(*((_QWORD *)this + 72) + 180LL) = 1;
    }
  }
  return (unsigned int)v4;
}
