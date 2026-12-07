/*
 * XREFs of NtGdiEndPage
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1RESTORESAVEDCATTRS@@QEAA@XZ
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?UmpdSecurityGateNoUmpdObj@@YA_NXZ
 *     ?vDone@RESTORESAVEDCATTRS@@QEAAXXZ
 *     ?vInit@RESTORESAVEDCATTRS@@QEAAXPEAVXDCOBJ@@@Z
 *     _guard_dispatch_icall
 *     GreDeleteWnd
 */

__int64 __fastcall NtGdiEndPage(__int64 a1)
{
  int v1; // ebx
  unsigned int v2; // edi
  unsigned int v3; // ebp
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // ebx
  __int64 v8; // rsi
  __int64 v9; // rbx
  int v10; // eax
  struct EWNDOBJ *v11; // rcx
  _QWORD v13[14]; // [rsp+20h] [rbp-78h] BYREF
  XDCOBJ *v14; // [rsp+A8h] [rbp+10h] BYREF

  v1 = a1;
  v2 = 0;
  v3 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v13, a1);
  if ( v13[0] )
  {
    if ( (unsigned int)XDCOBJ::bValidSurf((XDCOBJ *)v13) )
    {
      v7 = v1 & 0x7F0000;
      if ( v7 != 0x10000 && v7 != 6684672 )
      {
        v8 = *(_QWORD *)(v6 + 496);
        if ( v8 )
        {
          v9 = *(_QWORD *)(v6 + 48);
          v10 = *(_DWORD *)(v9 + 40);
          if ( (v10 & 1) == 0 )
          {
            if ( *(_QWORD *)(v9 + 2552) )
            {
              v14 = 0LL;
              if ( (v10 & 0x8000) != 0 )
              {
                RESTORESAVEDCATTRS::vInit((RESTORESAVEDCATTRS *)&v14, (struct XDCOBJ *)v13);
              }
              if ( !UmpdSecurityGateNoUmpdObj(v5, v4) || *(_QWORD *)(v9 + 2936) )
              {
                v3 = (*(__int64 (__fastcall **)(__int64))(v9 + 2936))(v8 + 24);
                if ( v3 )
                {
                  RESTORESAVEDCATTRS::vDone(&v14);
                  if ( (*(_DWORD *)(v9 + 40) & 0x8000) != 0 )
                  {
                    *(_DWORD *)(v13[0] + 36LL) &= ~0x100u;
                    v11 = *(struct EWNDOBJ **)(v8 + 136);
                    if ( v11 )
                    {
                      GreDeleteWnd(v11);
                      *(_QWORD *)(v8 + 136) = 0LL;
                    }
                    *(_WORD *)(v13[0] + 2088LL) = -1;
                  }
                }
              }
              RESTORESAVEDCATTRS::~RESTORESAVEDCATTRS(&v14);
            }
          }
        }
      }
    }
    v2 = v3;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v13);
  return v2;
}
