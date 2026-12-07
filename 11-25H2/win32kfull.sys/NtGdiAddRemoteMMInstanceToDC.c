/*
 * XREFs of NtGdiAddRemoteMMInstanceToDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?GreGetBaseUFIBits@@YAHPEAU_UNIVERSAL_FONT_ID@@PEAUFONTFILEVIEW@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnmapRemoteFonts@@YAXPEAUFONTFILEVIEW@@@Z
 *     __security_check_cookie
 *     Feature_1918348603__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 *     PALLOCMEM
 */

__int64 __fastcall NtGdiAddRemoteMMInstanceToDC(__int64 a1, void *Src, size_t Size)
{
  size_t v3; // r14
  unsigned int v6; // esi
  __int64 v8; // rcx
  __int64 v9; // r14
  int BaseUFIBits; // ebx
  __int64 v11; // rdx
  __int64 v12; // rax
  struct FONTFILEVIEW **v13; // r8
  struct FONTFILEVIEW *v14; // rax
  __int64 v15; // r14
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rax
  struct FONTFILEVIEW **v19; // r8
  struct FONTFILEVIEW *v20; // rax
  __int64 v21; // [rsp+40h] [rbp-188h] BYREF
  _BYTE v22[24]; // [rsp+48h] [rbp-180h] BYREF
  __int128 v23; // [rsp+60h] [rbp-168h] BYREF
  __int128 v24; // [rsp+70h] [rbp-158h]
  __int128 v25; // [rsp+80h] [rbp-148h]
  __int128 v26; // [rsp+90h] [rbp-138h]
  __int128 v27; // [rsp+A0h] [rbp-128h]
  __int128 v28; // [rsp+B0h] [rbp-118h]
  __int128 v29; // [rsp+C0h] [rbp-108h]
  __int128 v30; // [rsp+D0h] [rbp-F8h]
  _QWORD v31[14]; // [rsp+E0h] [rbp-E8h] BYREF
  _BYTE v32[8]; // [rsp+150h] [rbp-78h] BYREF
  struct tagDESIGNVECTOR v33; // [rsp+158h] [rbp-70h] BYREF

  v3 = (unsigned int)Size;
  memset_0(v32, 0, 0x50uLL);
  v6 = 0;
  LODWORD(v21) = 0;
  memset_0(&v23, 0, 0x80uLL);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v31, a1);
  if ( !v31[0] )
  {
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v31);
    return 0LL;
  }
  if ( (*(_DWORD *)(v31[0] + 36LL) & 1) == 0 && (unsigned int)v3 <= 0x50 )
  {
    memmove(v32, Src, v3);
    if ( v33.dvNumAxes <= 0x10 )
    {
      if ( (unsigned int)Feature_1918348603__private_IsEnabledDeviceUsageNoInline() )
      {
        v9 = *(_QWORD *)(W32GetSessionState(v8) + 96);
        SEMOBJ<17>::SEMOBJ<17>(&v21, v9 + 4872);
        BaseUFIBits = GreGetBaseUFIBits((struct _UNIVERSAL_FONT_ID *)v32, (struct FONTFILEVIEW *)&v23);
        SEMOBJ<17>::vUnlock(&v21, v11);
        if ( BaseUFIBits )
        {
          PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v22, *(struct PFT **)(v9 + 20416));
          v12 = PALLOCMEM(0x88u, 1986422343LL);
          v13 = (struct FONTFILEVIEW **)v12;
          if ( v12 )
          {
            LODWORD(v21) = 1;
            v14 = (struct FONTFILEVIEW *)(v12 + 8);
            *v13 = v14;
            *(_OWORD *)v14 = v23;
            *((_OWORD *)v14 + 1) = v24;
            *((_OWORD *)v14 + 2) = v25;
            *((_OWORD *)v14 + 3) = v26;
            *((_OWORD *)v14 + 4) = v27;
            *((_OWORD *)v14 + 5) = v28;
            *((_OWORD *)v14 + 6) = v29;
            *((_OWORD *)v14 + 7) = v30;
            v6 = PUBLIC_PFTOBJ::bLoadRemoteFonts(
                   (PUBLIC_PFTOBJ *)v22,
                   (struct XDCOBJ *)v31,
                   v13,
                   1u,
                   &v33,
                   0LL,
                   (int *)&v21);
            if ( !v6 )
            {
              if ( (_DWORD)v21 )
              {
                vUnmapRemoteFonts((struct FONTFILEVIEW *)&v23);
              }
            }
            goto LABEL_17;
          }
          vUnmapRemoteFonts((struct FONTFILEVIEW *)&v23);
LABEL_15:
          v6 = 0;
        }
      }
      else
      {
        v15 = *(_QWORD *)(W32GetSessionState(v8) + 96);
        SEMOBJ<17>::SEMOBJ<17>(&v21, v15 + 4872);
        v16 = GreGetBaseUFIBits((struct _UNIVERSAL_FONT_ID *)v32, (struct FONTFILEVIEW *)&v23);
        SEMOBJ<17>::vUnlock(&v21, v17);
        if ( v16 )
        {
          PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v22, *(struct PFT **)(v15 + 20416));
          v18 = PALLOCMEM(0x88u, 1986422343LL);
          v19 = (struct FONTFILEVIEW **)v18;
          if ( v18 )
          {
            LODWORD(v21) = 0;
            v20 = (struct FONTFILEVIEW *)(v18 + 8);
            *v19 = v20;
            *((_QWORD *)&v28 + 1) = 0LL;
            DWORD1(v29) = 0;
            *(_OWORD *)v20 = v23;
            *((_OWORD *)v20 + 1) = v24;
            *((_OWORD *)v20 + 2) = v25;
            *((_OWORD *)v20 + 3) = v26;
            *((_OWORD *)v20 + 4) = v27;
            *((_OWORD *)v20 + 5) = v28;
            *((_OWORD *)v20 + 6) = v29;
            *((_OWORD *)v20 + 7) = v30;
            v6 = PUBLIC_PFTOBJ::bLoadRemoteFonts(
                   (PUBLIC_PFTOBJ *)v22,
                   (struct XDCOBJ *)v31,
                   v19,
                   1u,
                   &v33,
                   0LL,
                   (int *)&v21);
            goto LABEL_17;
          }
          goto LABEL_15;
        }
      }
    }
  }
LABEL_17:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v31);
  return v6;
}
