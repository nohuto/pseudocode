/*
 * XREFs of FsRtlMdlReadCompleteDevEx
 * Callers:
 *     FsRtlUninitializeSmallMcb
 *     KiDecodeMcaFault
 *     sub_14051A350
 * Callees:
 *     KeBugCheckEx
 *     KeGuardCheckICall
 *     KeGuardDispatchICall
 *     KiErrata361Present
 *     KiErrata704Present
 *     KiErrataSkx55Present
 *     KiGetGdtIdt
 *     KiGetLdtr
 *     KiGetSs
 *     KiGetTr
 *     RtlInitMinimalBarrier
 *     SdbpCheckDll
 *     sub_14051A56C
 *     sub_14051A654
 *     sub_14051B758
 *     sub_140BEB0B0
 *     sub_140BECAF8
 *     sub_140BED384
 *     sub_140BED4C8
 *     sub_140BED680
 *     sub_140BEDD30
 *     sub_140BF4ECC
 */

/*
 * Hex-Rays decompilation failed for FsRtlMdlReadCompleteDevEx
 * Reason: too big function
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp-8+arg_0], rcx
 * push    rbp
 * push    rbx
 * push    rsi
 * push    rdi
 * push    r12
 * push    r13
 * push    r14
 * push    r15
 * lea     rbp, [rsp-898h]
 * sub     rsp, 998h
 * mov     eax, [rcx+9D8h]
 * xor     r9d, r9d
 * mov     r13, rcx
 * mov     edi, 0FFFFFFF8h
 * mov     ecx, 88000h
 * mov     r11d, 0FFFFFFFFh
 * and     eax, ecx
 * mov     r10d, 12Fh
 * lea     r14d, [r9+1]
 * cmp     eax, ecx
 * jz      loc_140BD6115
 * mov     rdx, [r13+900h]
 * lea     ecx, [r10+1]
 * mov     rax, rdx
 * lea     r8d, [r9+26h]
 * mov     [rax], r9
 * add     ecx, edi
 * add     rax, 8
 * sub     r8, r14
 * jnz     short loc_140BD6072
 * test    ecx, ecx
 * jz      short loc_140BD608F
 * mov     [rax], r9b
 * add     rax, r14
 * add     ecx, r11d
 * jnz     short loc_140BD6084
 * movups  xmm0, xmmword ptr [r13+868h]
 * lea     rax, [r13+898h]
 * mov     rcx, rax
 * movdqu  xmmword ptr [rdx+10h], xmm0
 * shr     rcx, 10h
 * movups  xmm1, xmmword ptr [r13+878h]
 * movdqu  xmmword ptr [rdx+20h], xmm1
 * movups  xmm0, xmmword ptr [r13+888h]
 * movdqu  xmmword ptr [rdx+120h], xmm0
 * mov     [rbp+152h], rdx
 * mov     word ptr [rbp+8D0h+var_780], r10w
 * mov     [rdx+10h], ax
 * shr     rax, 20h
 * mov     [rdx+16h], cx
 * mov     [rdx+18h], eax
 * cli
 * test    dword ptr [r13+9D8h], 40000000h
 * jz      short loc_140BD60FB
 * xor     eax, eax
 * mov     dr7, rax
 * sti
 * jmp     short loc_140BD6117
 * sidt    fword ptr [rbp+8D0h+var_698]
 * lidt    fword ptr [rbp+8D0h+var_780]
 * mov     dr7, r9
 * lidt    fword ptr [rbp+8D0h+var_698]
 * sti
 * xor     eax, eax
 * test    dword ptr [r13+9DCh], 100h
 * mov     [rbp+8D0h+var_8D0], rax
 * jz      short loc_140BD613E
 * mov     rax, [rbp+8D8h]
 * mov     [rbp+8D0h+var_8D0], rax
 * xor     eax, eax
 * mov     [rbp+8D8h], rax
 * jmp     short loc_140BD6140
 * xor     eax, eax
 * mov     r15d, 20h ; ' '
 * mov     [r13+848h], eax
 * xor     esi, esi
 * mov     rbx, 7010008004002001h
 * test    dword ptr [r13+9D8h], 20000000h
 * lea     r12d, [r15-1Ch]
 * jz      short loc_140BD6177
 * cmp     [r13+0AC0h], rsi
 * jnz     loc_140BD64BA
 * mov     r14, [r13+7D8h]
 * lea     rbx, [r13+7B8h]
 * mov     [rbp+8D0h+arg_8], r14
 * lea     rdx, [rbp+8D0h+var_148]
 * mov     rcx, rbx
 * mov     r8d, r15d
 * mov     r9, r12
 * mov     r10d, 1
 * mov     rax, [rcx]
 * add     r8d, edi
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r10
 * jnz     short loc_140BD61A2
 * test    r8d, r8d
 * jz      short loc_140BD61CC
 * mov     al, [rcx]
 * add     rcx, r10
 * mov     [rdx], al
 * add     rdx, r10
 * add     r8d, r11d
 * jnz     short loc_140BD61BD
 * mov     [r13+7D8h], rsi
 * mov     ecx, r15d
 * mov     [r13+848h], esi
 * mov     rax, rbx
 * mov     rdx, r12
 * mov     [rax], rsi
 * add     ecx, edi
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140BD61E3
 * test    ecx, ecx
 * jz      short loc_140BD6200
 * mov     [rax], sil
 * add     rax, r10
 * add     ecx, r11d
 * jnz     short loc_140BD61F5
 * mov     r10d, [r13+804h]
 * mov     r9, r13
 * add     [r13+848h], r10d
 * mov     rax, r13
 * mov     r11d, [r13+834h]
 * mov     rsi, [r13+838h]
 * lea     rcx, [r10+r13]
 * cmp     r13, rcx
 * jnb     short loc_140BD623B
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BD6230
 * mov     edi, r10d
 * mov     r8, rsi
 * shr     edi, 7
 * mov     edx, 1
 * test    edi, edi
 * jz      short loc_140BD62C0
 * mov     rbx, 7010008004002001h
 * mov     r14d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140BD6262
 * mov     rcx, r9
 * sub     rcx, r13
 * xor     rcx, rsi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     [rbp+8D0h+var_3B8], rdx
 * xor     edx, eax
 * xor     r11d, edx
 * mov     edx, 1
 * and     r11d, 3Fh
 * cmovz   r11d, edx
 * add     edi, r14d
 * jnz     short loc_140BD625D
 * mov     r14, [rbp+8D0h+arg_8]
 * lea     rbx, [r13+7B8h]
 * and     r10d, 7Fh
 * cmp     r10d, 8
 * jb      short loc_140BD62E7
 * mov     eax, r10d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140BD62D1
 * xor     esi, esi
 * test    r10d, r10d
 * jz      short loc_140BD6310
 * mov     r13d, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, rdx
 * rol     r8, cl
 * add     r10d, r13d
 * jnz     short loc_140BD62F4
 * mov     r13, [rbp+8D0h+arg_0]
 * mov     [r13+7D8h], r14
 * lea     rcx, [rbp+8D0h+var_148]
 * mov     r14d, 1
 * mov     edx, r15d
 * mov     r9, r12
 * mov     rax, [rcx]
 * add     edx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rcx, 8
 * add     rbx, 8
 * sub     r9, r14
 * jnz     short loc_140BD632A
 * test    edx, edx
 * jz      short loc_140BD6359
 * mov     r11d, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r14
 * mov     [rbx], al
 * add     rbx, r14
 * add     edx, r11d
 * jnz     short loc_140BD634A
 * cmp     [r13+7D8h], r8
 * jz      loc_140BD64B0
 * mov     ecx, [r13+804h]
 * mov     rax, [r13+588h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * mov     rcx, [r13+7D8h]
 * cmp     [r13+918h], esi
 * jnz     loc_140BD64B0
 * mov     rax, [r13+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * cmp     [r13+918h], esi
 * jnz     loc_140BD64B0
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r13
 * mov     [r13+920h], rax
 * mov     [r13+928h], rsi
 * mov     qword ptr [r13+930h], 101h
 * mov     [r13+938h], r8
 * mov     [r13+918h], r14d
 * mov     ecx, [r13+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD64B0
 * test    dword ptr [r13+9DCh], 200000h
 * jz      loc_140BD64B0
 * test    r14b, cl
 * jz      loc_140BD64B0
 * mov     ecx, [r13+0A74h]
 * mov     eax, [r13+804h]
 * mov     r10, [r13+838h]
 * sub     eax, ecx
 * mov     r8, [r13+0A78h]
 * lea     rdx, [rcx+r13]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD6457
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD6436
 * btr     dword ptr [r13+9DCh], 15h
 * cmp     r8, [r13+0A80h]
 * jz      short loc_140BD64B0
 * mov     ecx, [r13+804h]
 * mov     rax, [r13+588h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * mov     rcx, [r13+0A80h]
 * cmp     [r13+918h], esi
 * jnz     short loc_140BD64A0
 * mov     rax, [r13+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r13
 * call    sub_140BED384
 * mov     rbx, 7010008004002001h
 * mov     r8d, [r13+9D8h]
 * mov     ecx, 2
 * or      r8d, ecx
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     [r13+9D8h], r8d
 * mov     r9, 0ABCC77118461CEFDh
 * add     [r13+854h], r14d
 * test    r12b, r8b
 * jz      loc_140BD69AC
 * bt      r8d, 16h
 * jb      loc_140BD69AC
 * mov     r10, [r13+0AB8h]
 * mov     eax, [r13+9DCh]
 * mov     esi, [r13+804h]
 * mov     r11, [r13+0A40h]
 * mov     r15d, [r13+828h]
 * mov     [rbp+8D0h+arg_8], r10
 * test    cl, al
 * jz      short loc_140BD6531
 * mov     r11, [r13+5D0h]
 * mov     rax, [r13+2C8h]
 * mov     r12, [r13+170h]
 * mov     [rbp+8D0h+var_940], rax
 * mov     rax, [r13+340h]
 * mov     [rsp+9D0h+var_968], rax
 * mov     [rsp+9D0h+var_978], r12
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+8D0h+var_3A0], rdx
 * xor     rcx, rax
 * mov     rax, r9
 * mul     rcx
 * mov     r9, rdi
 * shr     rdx, 1Ah
 * imul    rax, rdx, 5F5E100h
 * sub     rcx, rax
 * sub     r9, rcx
 * mov     [rbp+8D0h+var_840], r9
 * bt      r8d, 19h
 * jnb     loc_140BD663C
 * rdtsc
 * shl     rdx, 20h
 * mov     r13, 0CCCCCCCCCCCCCCCDh
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+8D0h+var_398], rdx
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * mov     eax, 2
 * cmp     rcx, rax
 * jnb     short loc_140BD663C
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+8D0h+var_390], rdx
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * add     rcx, r14
 * imul    rcx, r9
 * mov     [rbp+8D0h+var_840], rcx
 * xor     r9d, r9d
 * mov     ebx, r9d
 * mov     r14d, r9d
 * lea     eax, [r9+1]
 * test    al, r8b
 * lea     ecx, [rax+3Fh]
 * cmovz   esi, r15d
 * test    cl, r8b
 * jnz     short loc_140BD6660
 * mov     r13d, r9d
 * jmp     loc_140BD6739
 * mov     r13d, eax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     ecx, 15Dh
 * mov     rbx, rdx
 * mov     [rbp+8D0h+var_388], rdx
 * mov     rdx, [rbp+8D0h+arg_0]
 * xor     rbx, rax
 * mov     r14, rbx
 * mov     r8, rbx
 * xor     r14, rdx
 * lea     rax, [rdx+0AE0h]
 * xor     [rax], r8
 * lea     rax, [rax-8]
 * ror     r8, cl
 * sub     ecx, r13d
 * jnz     short loc_140BD66AC
 * lea     r9, [r15-0AE8h]
 * mov     r12, r15
 * shr     r9, 3
 * test    r9d, r9d
 * jz      short loc_140BD670C
 * movsxd  r10, r9d
 * mov     rdi, r13
 * add     r10, 15Ch
 * lea     r10, [rdx+r10*8]
 * mov     rdx, [r10]
 * lea     rax, [r14+r14]
 * mov     ecx, r9d
 * lea     r10, [r10-8]
 * ror     rdx, cl
 * mov     r14, rdx
 * xor     r14, rax
 * sub     r9d, edi
 * jnz     short loc_140BD66DF
 * mov     r10, [rbp+8D0h+arg_8]
 * mov     r12, r15
 * mov     rdx, [rbp+8D0h+arg_0]
 * mov     ecx, esi
 * add     rdx, r12
 * sub     ecx, r15d
 * shr     ecx, 3
 * test    ecx, ecx
 * jz      short loc_140BD6734
 * lea     rdx, [rdx+rcx*8]
 * mov     rax, r13
 * add     rdx, 0FFFFFFFFFFFFFFF8h
 * xor     [rdx], r8
 * lea     rdx, [rdx-8]
 * ror     r8, cl
 * sub     ecx, eax
 * jnz     short loc_140BD6726
 * mov     r12, [rsp+9D0h+var_978]
 * test    r10, r10
 * jz      short loc_140BD6762
 * mov     rcx, [rbp+8D0h+arg_0]
 * lea     r8, [rbp+8D0h+var_840]
 * mov     rax, [rsp+9D0h+var_968]
 * mov     r9, r12
 * mov     edx, esi
 * mov     [rsp+9D0h+BugCheckParameter4], r10
 * call    KeGuardDispatchICall
 * jmp     short loc_140BD679A
 * xor     edx, edx
 * test    r11, r11
 * jnz     short loc_140BD677C
 * lea     r8, [rbp+8D0h+var_840]
 * xor     ecx, ecx
 * mov     rax, r12
 * call    KeGuardDispatchICall
 * jmp     short loc_140BD679A
 * lea     rax, [rbp+8D0h+var_840]
 * xor     r9d, r9d
 * mov     [rsp+9D0h+BugCheckParameter4], rax
 * xor     r8d, r8d
 * mov     rax, [rbp+8D0h+var_940]
 * mov     rcx, r11
 * call    KeGuardDispatchICall
 * xor     r12d, r12d
 * test    r13d, r13d
 * mov     r13, [rbp+8D0h+arg_0]
 * jz      loc_140BD69A0
 * mov     r8, rbx
 * lea     rax, [r13+0AE0h]
 * xor     r8, r13
 * lea     r10d, [r12+1]
 * mov     ecx, 15Dh
 * xor     [rax], rbx
 * lea     rax, [rax-8]
 * ror     rbx, cl
 * sub     ecx, r10d
 * jnz     short loc_140BD67C4
 * lea     r9, [r15-0AE8h]
 * mov     r11, r15
 * shr     r9, 3
 * test    r9d, r9d
 * jz      short loc_140BD681B
 * movsxd  rax, r9d
 * lea     r10, [r13+0AE0h]
 * lea     r11d, [rcx+1]
 * lea     r10, [r10+rax*8]
 * mov     rdx, [r10]
 * lea     rax, [r8+r8]
 * mov     ecx, r9d
 * lea     r10, [r10-8]
 * ror     rdx, cl
 * mov     r8, rdx
 * xor     r8, rax
 * sub     r9d, r11d
 * jnz     short loc_140BD67F8
 * mov     r11, r15
 * lea     r10d, [r9+1]
 * sub     esi, r15d
 * lea     rcx, [r11+r13]
 * shr     esi, 3
 * test    esi, esi
 * jz      short loc_140BD6843
 * mov     edx, esi
 * dec     rdx
 * lea     rdx, [rcx+rdx*8]
 * xor     [rdx], rbx
 * mov     ecx, esi
 * ror     rbx, cl
 * lea     rdx, [rdx-8]
 * sub     esi, r10d
 * jnz     short loc_140BD6832
 * cmp     r8, r14
 * jz      loc_140BD69A0
 * mov     rax, [r13+588h]
 * mov     ecx, [r13+804h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * cmp     [r13+918h], r12d
 * jnz     loc_140BD69A0
 * mov     rax, [r13+588h]
 * mov     rcx, r8
 * xor     rcx, r14
 * mov     [rax+18h], rcx
 * cmp     [r13+918h], r12d
 * jnz     loc_140BD69A0
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     r14d, 1
 * add     rax, r13
 * mov     [r13+920h], rax
 * mov     [r13+928h], r12
 * mov     qword ptr [r13+930h], 10Eh
 * mov     [r13+938h], r8
 * mov     [r13+918h], r14d
 * mov     ecx, [r13+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD6998
 * test    dword ptr [r13+9DCh], 200000h
 * jz      loc_140BD6998
 * test    r14b, cl
 * jz      loc_140BD6998
 * mov     ecx, [r13+0A74h]
 * mov     eax, [r13+804h]
 * mov     r10, [r13+838h]
 * sub     eax, ecx
 * mov     r8, [r13+0A78h]
 * lea     rdx, [rcx+r13]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD693F
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD691E
 * btr     dword ptr [r13+9DCh], 15h
 * cmp     r8, [r13+0A80h]
 * jz      short loc_140BD6998
 * mov     ecx, [r13+804h]
 * mov     rax, [r13+588h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * mov     rcx, [r13+0A80h]
 * cmp     [r13+918h], r12d
 * jnz     short loc_140BD6988
 * mov     rax, [r13+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r13
 * call    sub_140BED384
 * mov     r15d, 20h ; ' '
 * jmp     short loc_140BD69AF
 * mov     r15d, 20h ; ' '
 * lea     r14d, [r15-1Fh]
 * jmp     short loc_140BD69AF
 * xor     r12d, r12d
 * mov     esi, [r13+0C4h]
 * lea     rcx, [r13+630h]
 * mov     [r13+0C4h], r12d
 * mov     r9, r13
 * add     dword ptr [r13+848h], 630h
 * mov     rax, r13
 * mov     r10d, [r13+834h]
 * mov     rbx, [r13+838h]
 * mov     dword ptr [rbp+8D0h+arg_8], esi
 * cmp     r13, rcx
 * jnb     short loc_140BD69FE
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BD69F3
 * mov     r8, rbx
 * mov     edi, 0FFFFFFFFh
 * mov     rsi, 7010008004002001h
 * mov     r11d, 0Ch
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r14
 * jnz     short loc_140BD6A1B
 * mov     rcx, r9
 * sub     rcx, r13
 * xor     rcx, rbx
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+8D0h+var_380], rdx
 * xor     edx, eax
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r14d
 * add     r11d, edi
 * jnz     short loc_140BD6A16
 * mov     esi, dword ptr [rbp+8D0h+arg_8]
 * lea     r12d, [r11+6]
 * mov     eax, r12d
 * lea     edx, [r11+30h]
 * mov     rdi, 0FFFFFFFFB8797400h
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140BD6A7E
 * xor     r11d, r11d
 * test    edx, edx
 * jz      short loc_140BD6ABC
 * mov     r13d, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r14
 * rol     r8, cl
 * add     edx, r13d
 * jnz     short loc_140BD6AA0
 * mov     r13, [rbp+8D0h+arg_0]
 * mov     [r13+0C4h], esi
 * cmp     [r13+0A68h], r8
 * jz      loc_140BD6C20
 * mov     rax, [r13+588h]
 * mov     ecx, [r13+804h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * mov     rax, [r13+0A68h]
 * cmp     [r13+918h], r11d
 * jnz     loc_140BD6C20
 * mov     rcx, r8
 * xor     rcx, rax
 * mov     rax, [r13+588h]
 * mov     [rax+18h], rcx
 * cmp     [r13+918h], r11d
 * jnz     loc_140BD6C20
 * mov     rbx, 0A3A03F5891C8B4E8h
 * lea     rax, [rbx+r13]
 * mov     [r13+920h], rax
 * mov     [r13+928h], r11
 * mov     qword ptr [r13+930h], 109h
 * mov     [r13+938h], r8
 * mov     [r13+918h], r14d
 * mov     ecx, [r13+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD6C2A
 * test    dword ptr [r13+9DCh], 200000h
 * jz      loc_140BD6C2A
 * test    r14b, cl
 * jz      loc_140BD6C2A
 * mov     ecx, [r13+0A74h]
 * mov     eax, [r13+804h]
 * mov     r10, [r13+838h]
 * sub     eax, ecx
 * mov     r8, [r13+0A78h]
 * lea     rdx, [rcx+r13]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD6BC5
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD6BA4
 * btr     dword ptr [r13+9DCh], 15h
 * cmp     r8, [r13+0A80h]
 * jz      short loc_140BD6C2A
 * mov     ecx, [r13+804h]
 * mov     rax, [r13+588h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * mov     rcx, [r13+0A80h]
 * cmp     [r13+918h], r11d
 * jnz     short loc_140BD6C0E
 * mov     rax, [r13+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r13
 * call    sub_140BED384
 * jmp     short loc_140BD6C2A
 * mov     rbx, 0A3A03F5891C8B4E8h
 * mov     ecx, [r13+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD6D2D
 * test    dword ptr [r13+9DCh], 200000h
 * jz      loc_140BD6D2D
 * test    r14b, cl
 * jz      loc_140BD6D2D
 * mov     ecx, [r13+0A74h]
 * mov     eax, [r13+804h]
 * mov     r10, [r13+838h]
 * sub     eax, ecx
 * mov     rdx, [r13+0A78h]
 * lea     r8, [rcx+r13]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [r8+rcx*8]
 * jmp     short loc_140BD6CA3
 * xor     [r8], rdx
 * mov     rax, [r8]
 * movzx   ecx, dl
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     rdx, cl
 * add     rdx, rax
 * xor     rdx, 0EFAh
 * add     r8, 8
 * cmp     r8, r9
 * jnz     short loc_140BD6C83
 * btr     dword ptr [r13+9DCh], 15h
 * xor     r10d, r10d
 * cmp     rdx, [r13+0A80h]
 * jz      short loc_140BD6D30
 * mov     ecx, [r13+804h]
 * mov     rax, [r13+588h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * mov     rcx, [r13+0A80h]
 * cmp     [r13+918h], r10d
 * jnz     short loc_140BD6D30
 * mov     rax, [r13+588h]
 * xor     rcx, rdx
 * mov     [rax+18h], rcx
 * cmp     [r13+918h], r10d
 * jnz     short loc_140BD6D30
 * lea     rax, [rbx+r13]
 * mov     rcx, r13
 * mov     [r13+920h], rax
 * mov     [r13+928h], r10
 * mov     qword ptr [r13+930h], 100h
 * mov     [r13+938h], rdx
 * xor     edx, edx
 * mov     [r13+918h], r14d
 * call    sub_140BED4C8
 * xor     r10d, r10d
 * test    dword ptr [r13+9D8h], 20000000h
 * mov     rsi, r13
 * mov     [rsp+9D0h+var_970], r13
 * mov     rbx, r13
 * jz      short loc_140BD6D52
 * mov     [rsp+9D0h+var_970], r13
 * jmp     loc_140BD74F5
 * mov     ecx, [r13+9B8h]
 * test    ecx, ecx
 * jz      loc_140BD6F69
 * cmp     ecx, 1
 * jnz     loc_140BD74E7
 * mov     r13d, ecx
 * mov     rax, [rsi+610h]
 * mov     rbx, rsi
 * test    rax, rax
 * jz      loc_140BD74E7
 * mov     rax, [rax]
 * test    rax, rax
 * jz      loc_140BD74E7
 * mov     rax, [rsi+610h]
 * mov     r14, [rax]
 * lock or [rsp+9D0h+var_9D0], r10d
 * mov     r10d, [r14+804h]
 * mov     r9, r14
 * mov     r11d, [r14+834h]
 * mov     rax, r14
 * mov     r15, [r14+838h]
 * lea     rcx, [r14+r10]
 * cmp     r14, rcx
 * jnb     short loc_140BD6DCF
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BD6DC4
 * mov     ebx, r10d
 * mov     r8, r15
 * shr     ebx, 7
 * mov     r12d, 0FFFFFFFFh
 * test    ebx, ebx
 * jz      short loc_140BD6E42
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r13
 * jnz     short loc_140BD6DF1
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+8D0h+var_370], rdx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, r13d
 * add     ebx, r12d
 * jnz     short loc_140BD6DEC
 * mov     rsi, [rsp+9D0h+var_970]
 * and     r10d, 7Fh
 * cmp     r10d, 8
 * jb      short loc_140BD6E69
 * mov     eax, r10d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140BD6E53
 * test    r10d, r10d
 * jz      short loc_140BD6E83
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, r13
 * rol     r8, cl
 * add     r10d, r12d
 * jnz     short loc_140BD6E6E
 * mov     rax, [rsi+618h]
 * mov     r12d, [r14+804h]
 * cmp     r8, [rax]
 * jz      loc_140BD7206
 * mov     rax, [rsi+588h]
 * xor     r10d, r10d
 * mov     [rax], r14
 * mov     [rax+10h], r12d
 * mov     rax, [rsi+618h]
 * mov     rcx, [rax]
 * cmp     [rsi+918h], r10d
 * jnz     loc_140BD71FE
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r10d
 * jnz     loc_140BD71FE
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     [rsi+928h], r10
 * mov     qword ptr [rsi+930h], 111h
 * mov     [rsi+938h], r8
 * mov     [rsi+918h], r13d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD71FE
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD71FE
 * test    r13b, cl
 * jz      loc_140BD71FE
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     loc_140BD71A6
 * mov     r14, [r13+610h]
 * test    r14, r14
 * jz      loc_140BD74E7
 * cmp     [r14], r10
 * jz      loc_140BD74E7
 * mov     r12d, [r13+858h]
 * cmp     r12d, 7
 * mov     rbx, [rbp+8D0h+arg_0]
 * mov     r13d, [r13+804h]
 * cmovnz  r15d, r10d
 * mov     r8d, [rbx+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140BD709A
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * xor     r10d, r10d
 * mov     [rsp+9D0h+var_970], rax
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140BD74E7
 * mov     ecx, [rbx+9D8h]
 * lea     eax, [r10+2]
 * test    al, cl
 * jnz     loc_140BD7091
 * mov     eax, [rbx+804h]
 * lea     r11d, [r10+1]
 * mov     r9, [rbx+7E8h]
 * and     ecx, 10000000h
 * neg     ecx
 * mov     rcx, rbx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140BD7025
 * mov     r8d, eax
 * shr     r8, 3
 * mov     [rcx], r10
 * add     eax, 0FFFFFFF8h
 * add     rcx, 8
 * sub     r8, r11
 * jnz     short loc_140BD7016
 * test    eax, eax
 * jz      short loc_140BD703A
 * mov     r8d, 0FFFFFFFFh
 * mov     [rcx], r10b
 * add     rcx, r11
 * add     eax, r8d
 * jnz     short loc_140BD702F
 * mov     ebx, [rsi+944h]
 * mov     [rsi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140BD7079
 * test    dword ptr [rsi+9D8h], 8000000h
 * jnz     short loc_140BD7070
 * test    edx, edx
 * jz      short loc_140BD7070
 * mov     rax, [rsi+238h]
 * lea     rcx, [r9-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140BD7088
 * mov     rax, [rsi+108h]
 * jmp     short loc_140BD7080
 * mov     rax, [rsi+368h]
 * mov     rcx, r9
 * call    KeGuardDispatchICall
 * mov     [rsi+944h], ebx
 * xor     r10d, r10d
 * and     dword ptr [rsi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140BD70A8
 * mov     rsi, rbx
 * mov     [rsp+9D0h+var_970], rbx
 * mov     [rbx+804h], eax
 * mov     eax, 1
 * lea     rbx, [rsi+r13]
 * add     [rsi+82Ch], eax
 * mov     [rbp+8D0h+var_378], rbx
 * lea     ecx, [rax+2Fh]
 * mov     rax, rbx
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], r10
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140BD70CB
 * test    ecx, ecx
 * jz      short loc_140BD70ED
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r10b
 * add     rax, r13
 * add     ecx, edx
 * jnz     short loc_140BD70E3
 * mov     [rbx], r15d
 * mov     [rbx+8], r14
 * cmp     r12d, 7
 * jnz     short loc_140BD7111
 * lea     r9, [rbx+18h]
 * mov     rdx, r14
 * lea     r8d, [r12+1]
 * mov     rcx, rsi
 * call    sub_14051A56C
 * xor     r10d, r10d
 * mov     dword ptr [rbx+10h], 8
 * lea     r8, [r14+8]
 * add     dword ptr [rsi+848h], 8
 * mov     rdx, r14
 * mov     ecx, [rsi+834h]
 * mov     rax, [rsi+838h]
 * cmp     r14, r8
 * jnb     short loc_140BD7144
 * prefetchnta byte ptr [rdx]
 * add     rdx, 40h ; '@'
 * cmp     rdx, r8
 * jb      short loc_140BD7138
 * xor     rax, [r14]
 * rol     rax, cl
 * mov     rcx, rax
 * jmp     short loc_140BD7151
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140BD714F
 * btr     eax, 1Fh
 * mov     [rbx+14h], eax
 * add     dword ptr [rsi+848h], 8
 * test    rsi, rsi
 * jnz     short loc_140BD7179
 * mov     rbx, [rbp+8D0h+arg_0]
 * jmp     loc_140BD74E7
 * add     [rsi+9B8h], r13d
 * jmp     loc_140BD6D6D
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD7185
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BD71FE
 * mov     rax, [rsi+588h]
 * mov     ecx, [rsi+804h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], eax
 * jnz     short loc_140BD71EE
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rbx, rsi
 * jmp     loc_140BD74E7
 * mov     r15d, [rsi+804h]
 * mov     r13d, 20h ; ' '
 * mov     r9d, [rsi+858h]
 * cmp     r9d, 7
 * mov     r8d, [rsi+944h]
 * mov     dword ptr [rsp+9D0h+var_960], r9d
 * lea     r10d, [r13-20h]
 * mov     dword ptr [rbp+8D0h+arg_8], r15d
 * lea     eax, [r15+30h]
 * cmovnz  r13d, r10d
 * cmp     eax, [rsi+0A64h]
 * jbe     loc_140BD7336
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140BECAF8
 * xor     r10d, r10d
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140BD74EF
 * mov     ecx, [rsi+9D8h]
 * lea     eax, [r10+2]
 * test    al, cl
 * jnz     loc_140BD7328
 * mov     eax, [rsi+804h]
 * lea     r11d, [r10+1]
 * mov     r9, [rsi+7E8h]
 * and     ecx, 10000000h
 * neg     ecx
 * mov     rcx, rsi
 * sbb     edx, edx
 * and     edx, [rsi+944h]
 * cmp     eax, 8
 * jb      short loc_140BD72B3
 * mov     r8d, eax
 * shr     r8, 3
 * mov     [rcx], r10
 * add     eax, 0FFFFFFF8h
 * add     rcx, 8
 * sub     r8, r11
 * jnz     short loc_140BD72A4
 * test    eax, eax
 * jz      short loc_140BD72C8
 * mov     r8d, 0FFFFFFFFh
 * mov     [rcx], r10b
 * add     rcx, r11
 * add     eax, r8d
 * jnz     short loc_140BD72BD
 * mov     r15d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140BD7308
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140BD72FF
 * test    edx, edx
 * jz      short loc_140BD72FF
 * mov     rax, [rbx+238h]
 * lea     rcx, [r9-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140BD7317
 * mov     rax, [rbx+108h]
 * jmp     short loc_140BD730F
 * mov     rax, [rbx+368h]
 * mov     rcx, r9
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r15d
 * xor     r10d, r10d
 * mov     r15d, dword ptr [rbp+8D0h+arg_8]
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+9D0h+var_960]
 * jmp     short loc_140BD733F
 * mov     rbx, rsi
 * mov     [rsi+804h], eax
 * mov     r8d, 1
 * add     [rbx+82Ch], r8d
 * add     r15, rbx
 * mov     [rbp+8D0h+arg_8], r15
 * mov     rax, r15
 * lea     ecx, [r8+2Fh]
 * mov     [rbp+8D0h+var_368], r15
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r10
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140BD7367
 * test    ecx, ecx
 * jz      short loc_140BD7389
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r10b
 * add     rax, r8
 * add     ecx, edx
 * jnz     short loc_140BD737F
 * mov     [r15], r13d
 * mov     [r15+8], r14
 * cmp     r9d, 7
 * jnz     short loc_140BD73AD
 * test    r12d, r12d
 * jz      short loc_140BD73AD
 * lea     r9, [r15+18h]
 * mov     r8d, r12d
 * mov     rdx, r14
 * mov     rcx, rbx
 * call    sub_14051A56C
 * mov     [r15+10h], r12d
 * lea     rcx, [r14+r12]
 * add     [rbx+848h], r12d
 * mov     r9, r14
 * mov     r10d, [rbx+834h]
 * mov     rax, r14
 * mov     r13, [rbx+838h]
 * cmp     r14, rcx
 * jnb     short loc_140BD73E5
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BD73DA
 * mov     r11d, r12d
 * mov     r8, r13
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140BD746C
 * mov     esi, 1
 * mov     edi, 0FFFFFFFFh
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rsi
 * jnz     short loc_140BD740D
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r13
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+8D0h+var_360], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, esi
 * add     r11d, edi
 * jnz     short loc_140BD7408
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r15, [rbp+8D0h+arg_8]
 * mov     edx, r12d
 * mov     r11d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140BD7498
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140BD7483
 * test    edx, edx
 * jz      short loc_140BD74BA
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r11
 * rol     r8, cl
 * add     edx, esi
 * jnz     short loc_140BD74A1
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rax, r8
 * jmp     short loc_140BD74C2
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BD74BF
 * btr     r8d, 1Fh
 * mov     [r15+14h], r8d
 * add     [rbx+848h], r12d
 * test    rbx, rbx
 * jz      short loc_140BD74EF
 * add     [rbx+9B8h], r11d
 * mov     [rsp+9D0h+var_970], rbx
 * mov     rsi, rbx
 * mov     r12d, 6
 * mov     eax, [rsi+9DCh]
 * mov     r11d, 1000h
 * test    al, 8
 * jz      loc_140BD760E
 * test    r11d, eax
 * jnz     loc_140BD760E
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     [rbp+8D0h+var_358], rdx
 * xor     dl, al
 * test    dl, 3
 * jnz     loc_140BD760E
 * mov     rax, [rsi+100h]
 * mov     ecx, 40h ; '@'
 * mov     r8d, [rsi+830h]
 * mov     rdx, [rsi+778h]
 * call    KeGuardDispatchICall
 * xor     r13d, r13d
 * mov     r15, rax
 * test    rax, rax
 * jz      loc_140BD7608
 * mov     rax, [rsi+1B8h]
 * mov     rcx, r15
 * movzx   edx, word ptr [rsi+780h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+6F8h]
 * mov     rax, [rsi+510h]
 * mov     r14d, [rcx+rax]
 * test    r14d, r14d
 * jz      short loc_140BD75CD
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     [rbp+8D0h+var_350], rdx
 * xor     rax, rdx
 * xor     edx, edx
 * div     r14
 * mov     r14, rdx
 * xor     ecx, ecx
 * jmp     short loc_140BD75E5
 * mov     rcx, rbx
 * test    r14d, r14d
 * jz      loc_140BD7738
 * mov     eax, 0FFFFFFFFh
 * add     r14d, eax
 * mov     rax, [rsi+3B0h]
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140BD75D1
 * mov     rax, [rsi+108h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r11d, 1000h
 * xor     r15d, r15d
 * mov     [rbp+8D0h+var_8E0], r15d
 * lea     ebx, [r15+1]
 * mov     [rbp+8D0h+var_898], r15
 * lea     rax, [rbp+8D0h+var_890]
 * mov     ecx, 4
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r15b
 * add     rax, rbx
 * add     ecx, edx
 * jnz     short loc_140BD762B
 * mov     eax, [rsi+84Ch]
 * mov     edx, 28h ; '('
 * mov     ecx, [rsi+840h]
 * mov     [rbp+8D0h+var_8C4], ecx
 * lea     r14d, [rdx-23h]
 * cmp     [rsi+848h], eax
 * jge     loc_140BE5466
 * mov     eax, [rsi+9D8h]
 * mov     r8d, 88000h
 * and     eax, r8d
 * cmp     eax, r8d
 * jz      short loc_140BD7671
 * mov     dr7, r15
 * cmp     ecx, [rsi+82Ch]
 * jnz     short loc_140BD7685
 * add     [rsi+850h], ebx
 * mov     ecx, r15d
 * mov     [rbp+8D0h+var_8C4], ecx
 * mov     rax, [rsi+0AC0h]
 * mov     r8, rsi
 * test    rax, rax
 * mov     r9d, r15d
 * cmovnz  r8, rax
 * mov     r13d, [r8+828h]
 * add     r13, r8
 * mov     [rsp+9D0h+var_980], r13
 * cmp     dword ptr [rbp+8D0h+var_898], r15d
 * jz      short loc_140BD76C3
 * cmp     dword ptr [rbp+8D0h+var_898+4], ecx
 * ja      short loc_140BD76C3
 * mov     r13d, [rbp+8D0h+var_890]
 * mov     r9d, dword ptr [rbp+8D0h+var_898+4]
 * add     r13, r8
 * mov     [rsp+9D0h+var_980], r13
 * cmp     r9d, ecx
 * jz      loc_140BD7939
 * mov     r10d, ecx
 * mov     esi, 2
 * sub     r10d, r9d
 * mov     rdi, 0AAAAAAAAAAAAAAABh
 * mov     r9d, ecx
 * mov     ecx, [r13+0]
 * sub     ecx, 1
 * jz      loc_140BD7903
 * sub     ecx, r12d
 * jz      loc_140BD78F5
 * sub     ecx, 1
 * jz      loc_140BD78E8
 * sub     ecx, esi
 * jz      loc_140BD78DC
 * sub     ecx, 12h
 * jz      loc_140BD78D5
 * sub     ecx, esi
 * jz      loc_140BD78A9
 * sub     ecx, 3
 * jz      loc_140BD7881
 * cmp     ecx, 0Ah
 * jz      loc_140BD7903
 * mov     eax, 30h ; '0'
 * jmp     loc_140BD7918
 * mov     rax, [rsi+3A0h]
 * call    KeGuardDispatchICall
 * mov     rcx, rbx
 * test    eax, eax
 * jns     short loc_140BD775C
 * mov     rax, [rsi+3B8h]
 * call    KeGuardDispatchICall
 * jmp     loc_140BD75F9
 * mov     rax, [rsi+438h]
 * lea     rdx, [rbp+8D0h+var_78]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1D8h]
 * xor     r9d, r9d
 * xor     r8d, r8d
 * mov     [rsp+9D0h+BugCheckParameter4], r13
 * mov     rdx, r15
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     rcx, r15
 * mov     rbx, rdx
 * mov     [rbp+8D0h+var_348], rdx
 * xor     rbx, rax
 * mov     rax, [rsi+1D0h]
 * call    KeGuardDispatchICall
 * mov     ecx, eax
 * xor     edx, edx
 * mov     rax, rbx
 * div     rcx
 * mov     rbx, rdx
 * cli
 * sti
 * mov     rax, [rsi+1B0h]
 * lea     rcx, [rbp+8D0h+var_5F8]
 * xor     edx, edx
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1C0h]
 * lea     rcx, [rbp+8D0h+var_248]
 * mov     rdx, r15
 * call    KeGuardDispatchICall
 * jmp     short loc_140BD780F
 * test    ebx, ebx
 * jz      short loc_140BD782C
 * mov     eax, 0FFFFFFFFh
 * add     ebx, eax
 * mov     rax, [rsi+1C8h]
 * lea     rdx, [rbp+8D0h+var_248]
 * lea     rcx, [rbp+8D0h+var_880]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jns     short loc_140BD7804
 * jmp     short loc_140BD7842
 * mov     rax, [rsi+1B0h]
 * lea     rcx, [rbp+8D0h+var_5F8]
 * mov     edx, [rbp+8D0h+var_880]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1E0h]
 * lea     rdx, [rbp+8D0h+var_260]
 * lea     rcx, [rbp+8D0h+var_5F8]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+108h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     ebx, 1
 * mov     r11d, 1000h
 * mov     [rbp+8D0h+var_8E0], ebx
 * xor     r15d, r15d
 * jmp     loc_140BD7619
 * mov     ecx, [r13+20h]
 * mov     edx, [r13+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140BD7918
 * mov     eax, [r13+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, rdi
 * mul     rcx
 * movzx   eax, word ptr [r13+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, esi
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140BD7918
 * movzx   eax, word ptr [r13+28h]
 * jmp     short loc_140BD78ED
 * mov     eax, [r13+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140BD7918
 * movzx   eax, word ptr [r13+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140BD7918
 * mov     eax, [r13+18h]
 * add     eax, esi
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140BD7918
 * mov     ecx, [r13+10h]
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     r13, rax
 * sub     r10, rbx
 * jnz     loc_140BD76E4
 * mov     rsi, [rsp+9D0h+var_970]
 * lea     edx, [r10+28h]
 * mov     [rsp+9D0h+var_980], r13
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     eax, r13d
 * mov     dword ptr [rbp+8D0h+var_898], ebx
 * sub     eax, r8d
 * mov     dword ptr [rbp+8D0h+var_898+4], r9d
 * mov     [rbp+8D0h+var_890], eax
 * mov     r10d, [r13+0]
 * mov     [rbp+8D0h+var_948], r10d
 * cmp     r10d, 1Eh
 * jg      loc_140BDF66F
 * jz      loc_140BDEDC6
 * mov     eax, 0Fh
 * cmp     r10d, eax
 * jg      loc_140BD9DBA
 * jz      loc_140BD9ABE
 * mov     ecx, r10d
 * test    r10d, r10d
 * jz      loc_140BD9785
 * sub     ecx, 1
 * jz      loc_140BE44C9
 * sub     ecx, 3
 * jz      loc_140BD9349
 * sub     ecx, 1
 * jz      loc_140BD8DA1
 * mov     eax, 2
 * sub     ecx, eax
 * jz      loc_140BD8B68
 * sub     ecx, 1
 * jz      loc_140BD83DD
 * sub     ecx, eax
 * jz      loc_140BD7FF4
 * cmp     ecx, 3
 * jnz     loc_140BE2176
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r11d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140BD79FF
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BD79F4
 * xor     r12d, r12d
 * mov     r10d, r8d
 * shr     r10d, 7
 * mov     rbx, r15
 * lea     edx, [r12+1]
 * test    r10d, r10d
 * jz      short loc_140BD7A86
 * mov     esi, 0FFFFFFFFh
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140BD7A2A
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * mov     [rbp+8D0h+var_340], rdx
 * xor     edx, eax
 * xor     r11d, edx
 * mov     edx, 1
 * and     r11d, 3Fh
 * cmovz   r11d, edx
 * add     r10d, esi
 * jnz     short loc_140BD7A25
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140BD7AAD
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140BD7A97
 * test    r8d, r8d
 * jz      short loc_140BD7AD1
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, esi
 * jnz     short loc_140BD7AB7
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rax, rbx
 * jmp     short loc_140BD7AD8
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BD7AD6
 * btr     ebx, 1Fh
 * cmp     ebx, [r13+14h]
 * jz      loc_140BD7BC1
 * lock or [rsp+9D0h+var_9D0], r12d
 * mov     eax, [r13+18h]
 * test    dl, al
 * jz      short loc_140BD7B0D
 * mov     rax, [rsi+578h]
 * mov     cl, [rax]
 * test    cl, cl
 * jnz     loc_140BD7BC1
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140BD7C5B
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140BD7C5B
 * mov     r12, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+9D0h+var_978], rax
 * lea     r13, [r14-1]
 * movzx   r15d, r12b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140BD7B9B
 * mov     eax, 1
 * cmp     r12b, al
 * ja      short loc_140BD7BA3
 * movzx   r15d, r12b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     eax, 2
 * mov     cr8, rax
 * jmp     short loc_140BD7B63
 * test    eax, eax
 * js      loc_140BD7C4F
 * mov     eax, 1000h
 * add     r14, rax
 * add     r13, rax
 * cmp     r13, [rsp+9D0h+var_978]
 * jnz     short loc_140BD7B5F
 * mov     cr8, r15
 * mov     r13, [rsp+9D0h+var_980]
 * xor     r12d, r12d
 * mov     ebx, 1
 * test    dword ptr [rsi+9D8h], 20000000h
 * jz      loc_140BD7F9B
 * mov     r8d, [r13+10h]
 * test    r8d, r8d
 * jz      loc_140BD7F9B
 * mov     rdx, [r13+8]
 * lea     r9, [rbp+8D0h+var_328]
 * mov     rcx, rsi
 * call    sub_14051A56C
 * mov     edx, 10h
 * lea     r8, [r13+1Ch]
 * lea     r9, [rbp+8D0h+var_328]
 * mov     rcx, [r9]
 * add     r9, 8
 * mov     rax, [r8]
 * add     r8, 8
 * cmp     rcx, rax
 * jnz     loc_140BD7DA5
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140BD7C06
 * test    edx, edx
 * jz      loc_140BD7F8E
 * mov     cl, [r9]
 * add     r9, rbx
 * mov     al, [r8]
 * add     r8, rbx
 * cmp     cl, al
 * jnz     loc_140BD7DA5
 * mov     eax, 0FFFFFFFFh
 * add     edx, eax
 * jnz     short loc_140BD7C2D
 * jmp     loc_140BD7F8E
 * mov     cr8, r15
 * mov     r13, [rsp+9D0h+var_980]
 * xor     r12d, r12d
 * mov     eax, [r13+14h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140BD7C7A
 * mov     ecx, eax
 * mov     eax, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     ebx, 1
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r12d
 * jnz     loc_140BD7BC6
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD7BC6
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD7BC6
 * test    bl, cl
 * jz      loc_140BD7BC6
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD7D45
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD7D24
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140BD7BC6
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140BD7D90
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     loc_140BD7BC6
 * lock or [rsp+9D0h+var_9D0], r12d
 * mov     eax, [r13+18h]
 * test    bl, al
 * jz      short loc_140BD7DC3
 * mov     rax, [rsi+578h]
 * mov     cl, [rax]
 * test    cl, cl
 * jnz     loc_140BD7F8E
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140BD7E71
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140BD7E71
 * mov     r14, cr8
 * mov     rbx, rdx
 * lea     r12, [rcx-1]
 * and     rbx, 0FFFFFFFFFFFFF000h
 * add     r12, rdx
 * or      r12, 0FFFh
 * lea     r15, [rbx-1]
 * mov     eax, 2
 * mov     cr8, rax
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140BD7E40
 * mov     eax, 1
 * cmp     r14b, al
 * ja      short loc_140BD7E44
 * movzx   eax, r14b
 * mov     cr8, rax
 * mov     al, [rbx]
 * jmp     short loc_140BD7E09
 * test    eax, eax
 * js      short loc_140BD7E61
 * mov     eax, 1000h
 * add     rbx, rax
 * add     r15, rax
 * cmp     r15, r12
 * jnz     short loc_140BD7E12
 * movzx   eax, r14b
 * mov     cr8, rax
 * jmp     loc_140BD7F8E
 * movzx   eax, r14b
 * mov     cr8, rax
 * xor     r12d, r12d
 * lea     ebx, [r12+1]
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r12d
 * jnz     loc_140BD7F8E
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD7F8E
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD7F8E
 * test    bl, cl
 * jz      loc_140BD7F8E
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD7F37
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD7F16
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BD7F8E
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140BD7F7E
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     eax, [r13+10h]
 * shl     eax, 4
 * add     [rsi+848h], eax
 * mov     r11d, 1000h
 * xor     r15d, r15d
 * mov     ebx, 1
 * mov     r12d, 6
 * mov     ecx, [rbp+8D0h+var_8C4]
 * cmp     [rsi+844h], r15d
 * jz      short loc_140BD7FC2
 * mov     eax, 0FFFFFFFFh
 * add     ecx, eax
 * add     ecx, ebx
 * mov     [rbp+8D0h+var_8C4], ecx
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE5466
 * mov     eax, [rsi+84Ch]
 * cmp     [rsi+848h], eax
 * jge     loc_140BE5466
 * mov     edx, 28h ; '('
 * lea     r14d, [rdx-23h]
 * jmp     loc_140BD7659
 * mov     r15d, [rsi+844h]
 * lea     rax, [r13+30h]
 * mov     r12d, [r13+1Ch]
 * mov     rdi, [rsp+9D0h+var_980]
 * shl     r15, 4
 * shl     r12, 4
 * add     r15, rax
 * add     r12, rax
 * mov     [rsp+9D0h+var_978], r12
 * xor     edx, edx
 * cmp     [r15], edx
 * jl      loc_140BD8386
 * mov     r13, [r15+8]
 * mov     r14d, [r15+4]
 * mov     r8, r13
 * add     [rsi+848h], r14d
 * mov     rax, r13
 * mov     r10d, [rsi+834h]
 * mov     r11, [rsi+838h]
 * lea     rcx, [r14+r13]
 * mov     [rbp+8D0h+var_940], r13
 * mov     dword ptr [rbp+8D0h+arg_8], r14d
 * cmp     r13, rcx
 * jnb     short loc_140BD806E
 * mov     r9d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r9
 * cmp     rax, rcx
 * jb      short loc_140BD8063
 * mov     r9d, r14d
 * mov     rbx, r11
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140BD80F3
 * mov     esi, 0FFFFFFFFh
 * mov     r12d, 1
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140BD8097
 * mov     rcx, r8
 * sub     rcx, r13
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     eax, edx
 * mov     [rbp+8D0h+var_338], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r12d
 * add     r9d, esi
 * jnz     short loc_140BD8092
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     r14d, dword ptr [rbp+8D0h+arg_8]
 * mov     r12, [rsp+9D0h+var_978]
 * mov     edx, r14d
 * mov     r9d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140BD811F
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r9
 * jnz     short loc_140BD810A
 * test    edx, edx
 * jz      short loc_140BD8141
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r9
 * rol     rbx, cl
 * add     edx, esi
 * jnz     short loc_140BD8128
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     edx, edx
 * jmp     short loc_140BD8152
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BD814C
 * mov     eax, [r15]
 * btr     ebx, 1Fh
 * btr     eax, 1Fh
 * cmp     ebx, eax
 * jz      loc_140BD83B7
 * mov     ecx, r14d
 * test    r14d, r14d
 * jz      loc_140BD820E
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140BD820E
 * mov     r12, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, r13
 * lea     rax, [r13-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rcx
 * or      rax, 0FFFh
 * mov     [rsp+9D0h+var_968], rax
 * lea     r13, [r14-1]
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140BD81F3
 * mov     eax, 1
 * cmp     r12b, al
 * ja      loc_140BD82D5
 * movzx   eax, r12b
 * mov     cr8, rax
 * mov     al, [r14]
 * mov     eax, 2
 * mov     cr8, rax
 * jmp     short loc_140BD81B7
 * xor     edx, edx
 * test    eax, eax
 * jns     loc_140BD82D7
 * movzx   eax, r12b
 * mov     cr8, rax
 * mov     r13, [rbp+8D0h+var_940]
 * mov     r12, [rsp+9D0h+var_978]
 * mov     eax, [r15]
 * btr     eax, 1Fh
 * cmp     [rsi+918h], edx
 * jnz     loc_140BD83B7
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], edx
 * jnz     loc_140BD83B7
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     ebx, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdi
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdi]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r13
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD8380
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD8380
 * test    bl, cl
 * jz      loc_140BD8380
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD8326
 * xor     edx, edx
 * mov     r11d, 1000h
 * add     r14, r11
 * add     r13, r11
 * cmp     r13, [rsp+9D0h+var_968]
 * jnz     loc_140BD81B7
 * movzx   eax, r12b
 * mov     cr8, rax
 * mov     r12, [rsp+9D0h+var_978]
 * mov     ebx, 1
 * jmp     loc_140BD8386
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD8305
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BD837E
 * mov     rax, [rsi+588h]
 * mov     ecx, [rsi+804h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], eax
 * jnz     short loc_140BD836E
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * xor     edx, edx
 * mov     r11d, 1000h
 * add     r15, 10h
 * cmp     r15, r12
 * jnb     short loc_140BD83A4
 * mov     eax, [rsi+84Ch]
 * cmp     [rsi+848h], eax
 * jl      loc_140BD801D
 * cmp     r15, r12
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     ecx, 844h
 * jnz     short loc_140BD83BE
 * mov     r15d, edx
 * jmp     short loc_140BD83CE
 * mov     ebx, 1
 * jmp     short loc_140BD8380
 * mov     rax, [rsp+9D0h+var_980]
 * add     rax, 30h ; '0'
 * sub     r15, rax
 * sar     r15, 4
 * mov     rax, rsi
 * mov     [rax+rcx], r15d
 * xor     r15d, r15d
 * jmp     loc_140BD7FA9
 * mov     rbx, [r13+18h]
 * mov     r8, 0A3A03F5891C8B4E8h
 * mov     rdx, [rsi+700h]
 * mov     r12d, 1
 * mov     rcx, [rsi+730h]
 * add     rdx, rbx
 * movzx   eax, word ptr [r13+22h]
 * cmp     [rdx+rcx], ax
 * mov     rdx, 0B3B74BDEE4453415h
 * jz      loc_140BD8538
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD8538
 * lea     rax, [rsi+r8]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], r12d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD8538
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD8538
 * test    r12b, cl
 * jz      loc_140BD8538
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD84CD
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD84AC
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BD8524
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BD8514
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     r8, 0A3A03F5891C8B4E8h
 * mov     rdx, 0B3B74BDEE4453415h
 * movzx   eax, word ptr [r13+22h]
 * test    [rsi+738h], ax
 * jnz     loc_140BD8666
 * mov     rcx, [rsi+708h]
 * add     rcx, rbx
 * cmp     [rcx], rcx
 * jz      loc_140BD8666
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD8666
 * lea     rax, [rsi+r8]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], r12d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD8666
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD8666
 * test    r12b, cl
 * jz      loc_140BD8666
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD860F
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD85EE
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BD8666
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BD8656
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140BD86A2
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BD8697
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140BD8718
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140BD86C0
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r10d, eax
 * mov     [rbp+8D0h+var_330], rdx
 * xor     r10d, edx
 * mov     edx, 0FFFFFFFFh
 * and     r10d, 3Fh
 * cmovz   r10d, r12d
 * add     r11d, edx
 * jnz     short loc_140BD86BB
 * mov     rsi, [rsp+9D0h+var_970]
 * jmp     short loc_140BD871D
 * mov     edx, 0FFFFFFFFh
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140BD8744
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140BD872E
 * xor     r15d, r15d
 * test    r8d, r8d
 * jz      short loc_140BD8761
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, r12
 * rol     rbx, cl
 * add     r8d, edx
 * jnz     short loc_140BD874C
 * mov     rax, rbx
 * jmp     short loc_140BD8768
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BD8766
 * btr     ebx, 1Fh
 * mov     r12d, r15d
 * cmp     ebx, [r13+14h]
 * jz      loc_140BD8852
 * cmp     [r13+0], r15d
 * jnz     short loc_140BD8795
 * cmp     [r13+18h], r15d
 * mov     eax, 1
 * cmovnz  r12d, eax
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140BD8981
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140BD8981
 * mov     r15, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+9D0h+var_978], rax
 * lea     r13, [r14-1]
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140BD8828
 * test    r12d, r12d
 * jnz     loc_140BD8971
 * lea     eax, [r12+1]
 * cmp     r15b, al
 * ja      short loc_140BD8830
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140BD87E7
 * test    eax, eax
 * js      loc_140BD8971
 * mov     eax, 1000h
 * add     r14, rax
 * add     r13, rax
 * cmp     r13, [rsp+9D0h+var_978]
 * jnz     short loc_140BD87E7
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+9D0h+var_980]
 * xor     r15d, r15d
 * mov     r12, 0A3A03F5891C8B4E8h
 * mov     r14, 0B3B74BDEE4453415h
 * mov     ebx, 1
 * lea     rax, [r13+30h]
 * xor     r9d, r9d
 * mov     [rbp+8D0h+var_6D8], rax
 * lea     rcx, [rbp+8D0h+var_6E0]
 * movzx   eax, word ptr [r13+20h]
 * xor     r8d, r8d
 * mov     [rbp+8D0h+var_6E0], ax
 * xor     edx, edx
 * mov     [rbp+8D0h+var_6DE], ax
 * lea     rax, [rbp+8D0h+var_818]
 * mov     [rsp+9D0h+var_998], rax
 * mov     rax, [rsi+500h]
 * mov     [rsp+9D0h+var_9A0], r15
 * mov     byte ptr [rsp+9D0h+var_9A8], r15b
 * mov     [rsp+9D0h+BugCheckParameter4], rax
 * mov     rax, [rsi+1F8h]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      loc_140BD8B58
 * mov     rcx, [rbp+8D0h+var_818]
 * cmp     rcx, [r13+18h]
 * jz      loc_140BD8B4C
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD8B4C
 * lea     rax, [rsi+r12]
 * mov     [rsi+920h], rax
 * lea     rax, [r14+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD8B45
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD8B45
 * test    bl, cl
 * jz      loc_140BD8B45
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     loc_140BD8AEE
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+9D0h+var_980]
 * xor     r15d, r15d
 * mov     eax, [r13+14h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BD89A0
 * mov     ecx, eax
 * mov     eax, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     r12, 0A3A03F5891C8B4E8h
 * mov     rcx, [r13+8]
 * mov     r14, 0B3B74BDEE4453415h
 * mov     ebx, 1
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD886B
 * lea     rax, [rsi+r12]
 * mov     [rsi+920h], rax
 * lea     rax, [r14+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD886B
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD886B
 * test    bl, cl
 * jz      loc_140BD886B
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD8A6D
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD8A4C
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140BD886B
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BD8AB8
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     loc_140BD886B
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD8ACD
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BD8B45
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BD8B35
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rcx, [rbp+8D0h+var_818]
 * mov     rax, [rsi+1F0h]
 * call    KeGuardDispatchICall
 * mov     ebx, 1
 * mov     r11d, 1000h
 * jmp     loc_140BD7FA9
 * mov     rax, [rsi+1B0h]
 * lea     rcx, [rbp+8D0h+var_318]
 * mov     edx, [r13+1Ch]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1E0h]
 * lea     rdx, [rbp+8D0h+var_308]
 * lea     rcx, [rbp+8D0h+var_318]
 * call    KeGuardDispatchICall
 * mov     ebx, r15d
 * cmp     [r13+18h], r15d
 * jbe     loc_140BD8D77
 * test    byte ptr [rsi+89Bh], 2
 * mov     eax, ebx
 * lea     r8, [rax+rax*2]
 * mov     r9d, [r13+r8*8+40h]
 * jz      short loc_140BD8BDD
 * mov     eax, 0C0000082h
 * cmp     r9d, eax
 * jnz     short loc_140BD8BDD
 * mov     eax, gs:1A4h
 * cmp     eax, [rsi+910h]
 * jnz     short loc_140BD8BDD
 * mov     rdx, [rsi+908h]
 * jmp     short loc_140BD8BE9
 * mov     ecx, r9d
 * rdmsr
 * shl     rdx, 20h
 * or      rdx, rax
 * mov     rcx, [r13+r8*8+30h]
 * mov     r8, [r13+r8*8+38h]
 * and     rdx, rcx
 * cmp     rdx, r8
 * jz      loc_140BD8D46
 * mov     ecx, [r13+1Ch]
 * shl     rcx, 20h
 * or      rcx, r9
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD8D64
 * mov     rax, [rsi+588h]
 * xor     r8, rdx
 * mov     [rax+18h], r8
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD8D64
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edi, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], edi
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD8D64
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD8D64
 * test    dil, cl
 * jz      loc_140BD8D64
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD8CED
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD8CCC
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BD8D64
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BD8D34
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     short loc_140BD8D64
 * test    dword ptr [rsi+9DCh], 200h
 * jz      short loc_140BD8D64
 * cmp     rcx, 0FFFFFFFFFFFFFFFFh
 * jnz     short loc_140BD8D64
 * mov     rax, rdx
 * mov     ecx, r9d
 * shr     rdx, 20h
 * wrmsr
 * inc     ebx
 * cmp     ebx, [r13+18h]
 * jb      loc_140BD8BA6
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rax, [rsi+1A8h]
 * lea     rcx, [rbp+8D0h+var_308]
 * call    KeGuardDispatchICall
 * mov     eax, [r13+18h]
 * shl     eax, 0Fh
 * add     [rsi+848h], eax
 * mov     ebx, 1
 * jmp     loc_140BE3398
 * mov     ecx, [rsi+850h]
 * test    bl, cl
 * jz      loc_140BD7FAF
 * bt      dword ptr [rsi+9D8h], 1Dh
 * jb      short loc_140BD8DCF
 * mov     r14d, r15d
 * and     ecx, 3
 * cmp     cl, 3
 * setz    r14b
 * mov     dword ptr [rbp+8D0h+arg_8], r14d
 * jmp     short loc_140BD8E1F
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+8D0h+var_250], rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * mov     eax, r15d
 * setz    al
 * mov     dword ptr [rbp+8D0h+arg_8], eax
 * mov     rax, [rsi+188h]
 * mov     rbx, [rsi+540h]
 * mov     dword ptr [rsp+9D0h+var_960], r15d
 * call    KeGuardDispatchICall
 * bt      dword ptr [rsi+9D8h], 1Dh
 * jb      short loc_140BD8E5A
 * mov     ecx, [rsi+978h]
 * cmp     ecx, 7
 * jnb     short loc_140BD8E5A
 * mov     r12d, 1
 * mov     r14d, r12d
 * shl     r14b, cl
 * jmp     short loc_140BD8E78
 * mov     rax, [rsi+138h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     r14b, 80h
 * mov     r12d, 1
 * mov     rax, [rsi+148h]
 * xor     edx, edx
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     r8, [rsi+518h]
 * mov     rdx, [r8]
 * cmp     rdx, r8
 * jz      short loc_140BD8EBE
 * mov     rax, [rsi+6C8h]
 * mov     rcx, rdx
 * sub     rcx, [rsi+6E0h]
 * lock or [rcx+rax], r14b
 * mov     rdx, [rdx]
 * add     r15d, r12d
 * cmp     rdx, r8
 * jnz     short loc_140BD8E98
 * mov     dword ptr [rsp+9D0h+var_960], r15d
 * mov     rax, [rsi+548h]
 * mov     r15d, 4
 * mov     edi, dword ptr [rbp+8D0h+arg_8]
 * mov     r13, [rax]
 * mov     rax, [rsi+740h]
 * mov     ebx, [rax+r13]
 * mov     [rsp+9D0h+var_978], rbx
 * mov     rax, [rsi+110h]
 * mov     rdx, r15
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     r12, rax
 * test    rax, rax
 * jz      loc_140BD92E7
 * mov     rax, [rsi+118h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * mov     al, [rax]
 * and     al, 7Fh
 * cmp     al, 3
 * jnz     loc_140BD9080
 * mov     rax, [rsi+6C8h]
 * test    [rbx+rax], r14b
 * jnz     loc_140BD906B
 * mov     rax, [rsi+6D0h]
 * mov     ecx, [rbx+rax]
 * test    [rsi+6E8h], ecx
 * jz      loc_140BD906B
 * xor     r11d, r11d
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BD906B
 * mov     rcx, [rsp+9D0h+var_980]
 * lea     edx, [r11+1]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], edx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD906B
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD906B
 * test    dl, cl
 * jz      loc_140BD906B
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD9014
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD8FF3
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BD906B
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BD905B
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rax, [rsi+6C8h]
 * mov     cl, r14b
 * not     cl
 * lock and [rbx+rax], cl
 * jmp     loc_140BD92D0
 * xor     r11d, r11d
 * cmp     al, 6
 * jnz     loc_140BD91A6
 * test    edi, edi
 * jz      loc_140BD92D0
 * mov     rcx, [rsi+690h]
 * mov     rax, [rbx+rcx+20h]
 * cmp     rax, [rsi+320h]
 * jz      short loc_140BD90B1
 * cmp     rax, [rsi+328h]
 * jnz     short loc_140BD90D1
 * mov     rax, [rsi+330h]
 * cmp     [rbx+rcx+30h], rax
 * jnz     short loc_140BD90D1
 * mov     rax, [rsi+338h]
 * cmp     [rbx+rcx+28h], rax
 * jz      loc_140BD92D0
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BD92D0
 * mov     rcx, [rsp+9D0h+var_980]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     ebx, 1
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD92D0
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD92D0
 * test    bl, cl
 * jz      loc_140BD92D0
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD919C
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD917B
 * jmp     loc_140BD927E
 * test    al, al
 * jz      loc_140BD92D0
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BD92D0
 * mov     rcx, [rsp+9D0h+var_980]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     ebx, 1
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD92D0
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD92D0
 * test    bl, cl
 * jz      loc_140BD92D0
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD9279
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD9258
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BD92D0
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BD92C0
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * mov     r9d, 100h
 * xor     edx, edx
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rax, [rsi+130h]
 * mov     rdx, r12
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     rbx, [rsp+9D0h+var_978]
 * add     r15, 4
 * cmp     r15, rbx
 * jb      loc_140BD8EE4
 * mov     rdi, 0FFFFFFFFB8797400h
 * cmp     r14b, 80h
 * jnz     short loc_140BD9316
 * mov     rax, [rsi+140h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+540h]
 * xor     edx, edx
 * mov     rax, [rsi+150h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+190h]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+9D0h+var_960]
 * shr     rbx, 2
 * add     eax, ebx
 * shl     eax, 8
 * jmp     loc_140BD7F95
 * mov     eax, [rsi+850h]
 * test    bl, al
 * jnz     loc_140BD7FAF
 * mov     rax, [rsi+188h]
 * mov     r13d, r15d
 * mov     rbx, [rsi+540h]
 * mov     [rsp+9D0h+var_958], r15d
 * call    KeGuardDispatchICall
 * test    dword ptr [rsi+9D8h], 20000000h
 * jnz     short loc_140BD9394
 * mov     ecx, [rsi+978h]
 * cmp     ecx, 7
 * jnb     short loc_140BD9394
 * mov     r12d, 1
 * shl     r12b, cl
 * jmp     short loc_140BD93AC
 * mov     rax, [rsi+138h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     r12b, 80h
 * mov     rax, [rsi+148h]
 * xor     edx, edx
 * mov     rcx, rbx
 * mov     dword ptr [rsp+9D0h+var_960], r12d
 * call    KeGuardDispatchICall
 * mov     r15, [rsi+518h]
 * mov     r14, [r15]
 * cmp     r14, r15
 * jz      loc_140BD9565
 * mov     rdi, [rsp+9D0h+var_980]
 * mov     rbx, r14
 * sub     rbx, [rsi+6E0h]
 * cmp     r12b, 80h
 * jz      loc_140BD953E
 * mov     rax, [rsi+6C8h]
 * test    [rbx+rax], r12b
 * jz      loc_140BD953E
 * mov     rax, [rsi+6D0h]
 * mov     ecx, [rbx+rax]
 * test    [rsi+6E8h], ecx
 * jz      loc_140BD953E
 * xor     r11d, r11d
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BD953E
 * lea     ecx, [r11+1]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdi
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdi]
 * mov     [rsi+930h], rax
 * mov     rax, rbx
 * or      rax, rcx
 * mov     [rsi+938h], rax
 * mov     [rsi+918h], ecx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD953E
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD953E
 * lea     eax, [r11+1]
 * test    al, cl
 * jz      loc_140BD953E
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD94E7
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD94C6
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BD953E
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BD952E
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rax, [rsi+6C8h]
 * lock or [rbx+rax], r12b
 * mov     r14, [r14]
 * inc     r13d
 * cmp     r14, r15
 * jnz     loc_140BD93DA
 * mov     [rsp+9D0h+var_958], r13d
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rcx, [rsi+4F8h]
 * mov     rax, cr8
 * mov     [rsp+9D0h+var_978], rax
 * mov     eax, 0Ch
 * mov     cr8, rax
 * mov     rax, [rsi+158h]
 * lea     rdx, [rbp+8D0h+var_178]
 * call    KeGuardDispatchICall
 * mov     r13, [rsi+4F0h]
 * mov     r14, [r13+0]
 * cmp     r14, r13
 * jz      loc_140BD9724
 * mov     rdi, [rsp+9D0h+var_980]
 * mov     r15b, r12b
 * movzx   edx, r12b
 * not     r15b
 * mov     dword ptr [rbp+8D0h+arg_8], edx
 * xor     r12d, r12d
 * mov     rax, [rsi+6C8h]
 * mov     rbx, r14
 * sub     rbx, [rsi+6C0h]
 * movsx   ecx, byte ptr [rax+rbx]
 * test    edx, ecx
 * jnz     loc_140BD9700
 * cmp     [rsi+918h], r12d
 * jnz     loc_140BD9700
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     r8d, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdi
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdi]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD9700
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD9700
 * test    r8b, cl
 * jz      loc_140BD9700
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD96A3
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD9682
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BD96FA
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140BD96EA
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     edx, dword ptr [rbp+8D0h+arg_8]
 * mov     rax, [rsi+6C8h]
 * lock and [rbx+rax], r15b
 * mov     r14, [r14]
 * cmp     r14, r13
 * jnz     loc_140BD95BD
 * mov     r12d, dword ptr [rsp+9D0h+var_960]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rax, [rsi+198h]
 * lea     rcx, [rbp+8D0h+var_178]
 * call    KeGuardDispatchICall
 * movzx   eax, byte ptr [rsp+9D0h+var_978]
 * mov     cr8, rax
 * cmp     r12b, 80h
 * jnz     short loc_140BD975B
 * mov     rax, [rsi+140h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+540h]
 * xor     edx, edx
 * mov     rax, [rsi+150h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+190h]
 * call    KeGuardDispatchICall
 * mov     eax, [rsp+9D0h+var_958]
 * jmp     loc_140BD9341
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140BD97C1
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BD97B6
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * mov     r12d, 0FFFFFFFFh
 * test    r11d, r11d
 * jz      short loc_140BD9840
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140BD97EA
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+8D0h+var_218], rdx
 * xor     r10d, eax
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, r12d
 * jnz     short loc_140BD97E5
 * mov     rsi, [rsp+9D0h+var_970]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140BD9867
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140BD9851
 * xor     r15d, r15d
 * test    r8d, r8d
 * jz      short loc_140BD9884
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, r12d
 * jnz     short loc_140BD986F
 * mov     rax, rbx
 * jmp     short loc_140BD988B
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BD9889
 * btr     ebx, 1Fh
 * mov     r12d, r15d
 * cmp     ebx, [r13+14h]
 * jz      loc_140BD8B58
 * cmp     [r13+0], r15d
 * jnz     short loc_140BD98B3
 * cmp     [r13+18h], r15d
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140BD9976
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140BD9976
 * mov     r15, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+9D0h+var_978], rax
 * lea     r13, [r14-1]
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140BD9942
 * test    r12d, r12d
 * jnz     short loc_140BD9966
 * lea     eax, [r12+1]
 * cmp     r15b, al
 * ja      short loc_140BD9946
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140BD9905
 * test    eax, eax
 * js      short loc_140BD9966
 * mov     r11d, 1000h
 * add     r14, r11
 * add     r13, r11
 * cmp     r13, [rsp+9D0h+var_978]
 * jnz     short loc_140BD9905
 * movzx   eax, r15b
 * mov     cr8, rax
 * jmp     loc_140BD7FA1
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+9D0h+var_980]
 * xor     r15d, r15d
 * mov     eax, [r13+14h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BD9993
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     ebx, 1
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD8B5D
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD8B5D
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD8B5D
 * test    bl, cl
 * jz      loc_140BD8B5D
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD9A5E
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD9A3D
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140BD8B5D
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BD9AA9
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     loc_140BD8B5D
 * mov     rax, [rsi+568h]
 * cmp     [rax+20h], r15
 * jz      loc_140BD7FAF
 * add     dword ptr [rsi+848h], 100h
 * mov     r15, [rsi+580h]
 * mov     rax, [rsi+2D8h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140BD9DAC
 * mov     rax, [rsi+2E0h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * xor     r11d, r11d
 * mov     rax, [r13+18h]
 * test    rax, rax
 * jz      loc_140BD9C4C
 * cmp     rax, rbx
 * jz      loc_140BD9D95
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BD9D95
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * lea     ebx, [r11+1]
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD9D9A
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD9D9A
 * test    bl, cl
 * jz      loc_140BD9D9A
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD9BEC
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD9BCB
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140BD9D9A
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BD9C37
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     loc_140BD9D9A
 * mov     eax, [rsi+9C0h]
 * mov     rcx, [rsi+9C8h]
 * test    rax, rax
 * jz      short loc_140BD9C73
 * lea     rdx, [rax-1]
 * add     rdx, rcx
 * cmp     rbx, rcx
 * jb      short loc_140BD9C73
 * cmp     rbx, rdx
 * jbe     loc_140BD9D91
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BD9D91
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], edx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD9D91
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD9D91
 * test    dl, cl
 * jz      loc_140BD9D91
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BD9D3A
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BD9D19
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BD9D91
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BD9D81
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     [r13+18h], rbx
 * mov     ebx, 1
 * mov     rax, [rsi+2E8h]
 * mov     rdx, r14
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r11d, 1000h
 * xor     r15d, r15d
 * jmp     loc_140BD7FAF
 * mov     ecx, r10d
 * sub     ecx, 15h
 * jz      loc_140BDEC0F
 * sub     ecx, 3
 * jz      loc_140BDBB5D
 * sub     ecx, 1
 * jz      loc_140BDB66E
 * sub     ecx, 1
 * jz      loc_140BDB37E
 * sub     ecx, 1
 * jz      loc_140BDAFE0
 * sub     ecx, 1
 * jz      loc_140BDA3C7
 * cmp     ecx, 1
 * jnz     loc_140BE2176
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r11d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140BD9E38
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BD9E2D
 * mov     r10d, r8d
 * mov     rbx, r15
 * shr     r10d, 7
 * mov     edx, 1
 * mov     r12d, 0FFFFFFFFh
 * test    r10d, r10d
 * jz      short loc_140BD9EB6
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140BD9E61
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+8D0h+var_210], rdx
 * xor     edx, eax
 * xor     r11d, edx
 * mov     edx, 1
 * and     r11d, 3Fh
 * cmovz   r11d, edx
 * add     r10d, r12d
 * jnz     short loc_140BD9E5C
 * mov     rsi, [rsp+9D0h+var_970]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140BD9EDD
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140BD9EC7
 * xor     r15d, r15d
 * test    r8d, r8d
 * jz      short loc_140BD9EFA
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, r12d
 * jnz     short loc_140BD9EE5
 * mov     rax, rbx
 * jmp     short loc_140BD9F01
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BD9EFF
 * btr     ebx, 1Fh
 * mov     r12d, r15d
 * cmp     ebx, [r13+14h]
 * jz      loc_140BDA139
 * cmp     [r13+0], r15d
 * jnz     short loc_140BD9F29
 * cmp     [r13+18h], r15d
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140BD9FF8
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140BD9FF8
 * mov     r15, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+9D0h+var_978], rax
 * lea     r13, [r14-1]
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140BD9FB8
 * test    r12d, r12d
 * jnz     short loc_140BD9FE8
 * lea     eax, [r12+1]
 * cmp     r15b, al
 * ja      short loc_140BD9FBC
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140BD9F7B
 * test    eax, eax
 * js      short loc_140BD9FE8
 * mov     r11d, 1000h
 * add     r14, r11
 * add     r13, r11
 * cmp     r13, [rsp+9D0h+var_978]
 * jnz     short loc_140BD9F7B
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+9D0h+var_980]
 * xor     r15d, r15d
 * lea     ebx, [r15+1]
 * jmp     loc_140BDA144
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+9D0h+var_980]
 * xor     r15d, r15d
 * mov     eax, [r13+14h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BDA015
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     ebx, 1
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BDA13E
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BDA13E
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BDA13E
 * test    bl, cl
 * jz      loc_140BDA13E
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDA0E0
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDA0BF
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BDA13E
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BDA127
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     short loc_140BDA13E
 * mov     ebx, 1
 * mov     r11d, 1000h
 * mov     eax, [r13+10h]
 * mov     r12, [r13+8]
 * shr     eax, 4
 * mov     [rbp+8D0h+arg_8], r12
 * test    eax, eax
 * jz      loc_140BD7FA9
 * mov     rdi, [rsp+9D0h+var_980]
 * mov     r13d, eax
 * mov     [rsp+9D0h+var_978], r13
 * mov     rax, [r12]
 * lea     rdx, [rbp+8D0h+var_788]
 * mov     rbx, rdi
 * mov     r15, [rax]
 * xor     eax, eax
 * mov     [rbp+8D0h+var_788], rax
 * mov     rcx, r15
 * mov     rax, [rsi+310h]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140BDA397
 * mov     r12d, 6
 * xor     r13d, r13d
 * mov     rdi, 0B3B74BDEE4453415h
 * mov     rax, [rsi+218h]
 * lea     rdx, [rbp+8D0h+var_208]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140BDA364
 * test    dword ptr [rsi+9D8h], 20000000h
 * lea     r9d, [rax+1]
 * jz      short loc_140BDA228
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rax+30h]
 * mov     r8, r12
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r8, r9
 * jnz     short loc_140BDA1EF
 * test    edx, edx
 * jz      short loc_140BDA221
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, r9
 * mov     [rcx], al
 * add     rcx, r9
 * add     edx, esi
 * jnz     short loc_140BDA20E
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rbx, [rsi+0AC8h]
 * mov     [rbx+18h], r14
 * mov     [rbx+20h], r15
 * mov     rax, [rsi+588h]
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r14
 * mov     dword ptr [rax+14h], 1000h
 * cmp     [rsi+918h], r13d
 * jnz     loc_140BDA364
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * lea     rax, [rbx+rdi]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r12
 * mov     [rsi+918h], r9d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BDA364
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BDA364
 * test    r9b, cl
 * jz      loc_140BDA364
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDA30D
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDA2EC
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BDA364
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r13d
 * jnz     short loc_140BDA354
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rax, [rsi+310h]
 * lea     rdx, [rbp+8D0h+var_788]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jnz     loc_140BDA1B3
 * mov     r12, [rbp+8D0h+arg_8]
 * mov     r13, [rsp+9D0h+var_978]
 * mov     rdi, [rsp+9D0h+var_980]
 * add     r12, 10h
 * mov     ebx, 1
 * sub     r13, rbx
 * mov     [rbp+8D0h+arg_8], r12
 * mov     [rsp+9D0h+var_978], r13
 * jnz     loc_140BDA16B
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r11d, 1000h
 * jmp     loc_140BD83D5
 * cmp     [r13+10h], r15d
 * jnz     loc_140BDAA6E
 * lea     rax, [r13+30h]
 * xor     r9d, r9d
 * mov     [rbp+8D0h+var_6F8], rax
 * lea     rcx, [rbp+8D0h+var_700]
 * movzx   eax, word ptr [r13+28h]
 * xor     r8d, r8d
 * mov     [rbp+8D0h+var_700], ax
 * xor     edx, edx
 * mov     [rbp+8D0h+var_6FE], ax
 * lea     rax, [rbp+8D0h+var_8A0]
 * mov     [rsp+9D0h+var_998], rax
 * mov     rax, [rsi+508h]
 * mov     [rsp+9D0h+var_9A0], r15
 * mov     byte ptr [rsp+9D0h+var_9A8], r15b
 * mov     [rsp+9D0h+BugCheckParameter4], rax
 * mov     rax, [rsi+1F8h]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      loc_140BE3398
 * mov     rax, [rbp+8D0h+var_8A0]
 * mov     ecx, [rax+10h]
 * mov     eax, 10h
 * test    al, cl
 * jnz     short loc_140BDA456
 * mov     rax, [rsi+1F0h]
 * mov     rcx, [rbp+8D0h+var_8A0]
 * call    KeGuardDispatchICall
 * jmp     loc_140BE3398
 * mov     rcx, [rsi+1F8h]
 * lea     rdx, [rbp+8D0h+var_160]
 * mov     rax, [rsi+210h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbp+8D0h+var_158]
 * test    rcx, rcx
 * jz      short loc_140BDA49E
 * mov     rax, [rsi+208h]
 * mov     r12, rcx
 * mov     [rbp+8D0h+var_8D8], rcx
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      short loc_140BDA4A2
 * mov     r14d, [rax+50h]
 * mov     [rbp+8D0h+var_8F8], r14d
 * jmp     short loc_140BDA4A6
 * mov     r12, [rbp+8D0h+var_8D8]
 * mov     r14d, [rbp+8D0h+var_8F8]
 * mov     rcx, [r13+18h]
 * lea     rdx, [rbp+8D0h+var_190]
 * mov     rax, [rsi+210h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbp+8D0h+var_188]
 * test    rcx, rcx
 * jz      short loc_140BDA4EB
 * mov     rax, [rsi+208h]
 * mov     rbx, rcx
 * mov     [rbp+8D0h+var_8F0], rcx
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      short loc_140BDA4EF
 * mov     r8d, [rax+50h]
 * mov     [rbp+8D0h+var_8C8], r8d
 * jmp     short loc_140BDA4F3
 * mov     rbx, [rbp+8D0h+var_8F0]
 * mov     r8d, [rbp+8D0h+var_8C8]
 * bt      dword ptr [rsi+9D8h], 1Dh
 * jb      short loc_140BDA511
 * mov     rax, [rbp+8D0h+var_8A0]
 * add     rax, 70h ; 'p'
 * mov     [r13+8], rax
 * mov     dword ptr [r13+10h], 0E0h
 * mov     rcx, [rbp+8D0h+var_8A0]
 * mov     dl, r15b
 * mov     r10d, r14d
 * movzx   eax, dl
 * mov     r9, [rcx+rax*8+70h]
 * test    r14d, r14d
 * jz      short loc_140BDA53A
 * lea     rax, [r12-1]
 * add     rax, r10
 * cmp     r9, r12
 * jb      short loc_140BDA53A
 * cmp     r9, rax
 * jbe     short loc_140BDA55F
 * mov     eax, r8d
 * test    r8d, r8d
 * jz      loc_140BDA930
 * lea     r8, [rbx-1]
 * add     r8, rax
 * cmp     r9, rbx
 * jb      loc_140BDA930
 * cmp     r9, r8
 * ja      loc_140BDA930
 * mov     r8d, [rbp+8D0h+var_8C8]
 * add     dl, 1
 * cmp     dl, 1Ch
 * jb      short loc_140BDA51B
 * bt      dword ptr [rsi+9D8h], 1Dh
 * jb      loc_140BD8B4C
 * mov     r14, [r13+8]
 * mov     r9d, [r13+10h]
 * mov     r10, r14
 * add     [rsi+848h], r9d
 * mov     rax, r14
 * mov     r11d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r9]
 * cmp     r14, rcx
 * jnb     short loc_140BDA5B5
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BDA5AA
 * mov     ebx, r9d
 * mov     r8, r15
 * shr     ebx, 7
 * test    ebx, ebx
 * jz      short loc_140BDA638
 * mov     esi, 1
 * mov     rdi, 7010008004002001h
 * mov     r12d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rsi
 * jnz     short loc_140BDA5DC
 * mov     rcx, r10
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+8D0h+var_5E8], rdx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, esi
 * add     ebx, r12d
 * jnz     short loc_140BDA5D7
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r12, [rbp+8D0h+var_8D8]
 * and     r9d, 7Fh
 * mov     ebx, 1
 * cmp     r9d, 8
 * jb      short loc_140BDA664
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rbx
 * jnz     short loc_140BDA64E
 * test    r9d, r9d
 * jz      short loc_140BDA688
 * mov     r12d, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r10, rbx
 * rol     r8, cl
 * add     r9d, r12d
 * jnz     short loc_140BDA66F
 * mov     r12, [rbp+8D0h+var_8D8]
 * mov     rax, r8
 * shr     rax, 1Fh
 * xor     r9d, r9d
 * jmp     short loc_140BDA69B
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BDA694
 * btr     r8d, 1Fh
 * mov     r10d, r9d
 * mov     [r13+14h], r8d
 * mov     rax, [rbp+8D0h+var_8A0]
 * mov     r14, [rax+50h]
 * test    r14, r14
 * jz      short loc_140BDA72E
 * mov     r10d, [r14]
 * mov     dl, r9b
 * lea     r8d, [r10-8]
 * shr     r8d, 3
 * test    r8d, r8d
 * jz      short loc_140BDA72E
 * mov     r11d, [rbp+8D0h+var_8F8]
 * mov     rbx, [rbp+8D0h+var_8F0]
 * mov     r15d, [rbp+8D0h+var_8C8]
 * movzx   eax, dl
 * mov     rcx, [r14+rax*8+8]
 * test    rcx, rcx
 * jz      short loc_140BDA723
 * test    r11, r11
 * jz      short loc_140BDA6FB
 * lea     rax, [r11-1]
 * add     rax, r12
 * cmp     rcx, r12
 * jb      short loc_140BDA6FB
 * cmp     rcx, rax
 * jbe     short loc_140BDA723
 * mov     rax, r15
 * test    r15d, r15d
 * jz      loc_140BDA7E2
 * lea     r9, [rbx-1]
 * add     r9, rax
 * cmp     rcx, rbx
 * jb      loc_140BDA7E2
 * cmp     rcx, r9
 * ja      loc_140BDA7E2
 * xor     r9d, r9d
 * add     dl, 1
 * movzx   eax, dl
 * cmp     eax, r8d
 * jb      short loc_140BDA6D8
 * add     [rsi+848h], r10d
 * mov     r9, r14
 * mov     ebx, [rsi+834h]
 * mov     rax, r14
 * mov     r15, [rsi+838h]
 * mov     ecx, r10d
 * add     rcx, r14
 * cmp     r14, rcx
 * jnb     short loc_140BDA763
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BDA758
 * mov     r11d, r10d
 * mov     r8, r15
 * shr     r11d, 7
 * mov     r12d, 1
 * test    r11d, r11d
 * jz      loc_140BDA8CA
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, ebx
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r12
 * jnz     short loc_140BDA78B
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     eax, edx
 * mov     [rbp+8D0h+var_5E0], rdx
 * xor     ebx, eax
 * mov     edx, 0FFFFFFFFh
 * and     ebx, 3Fh
 * cmovz   ebx, r12d
 * add     r11d, edx
 * jnz     short loc_140BDA786
 * mov     rsi, [rsp+9D0h+var_970]
 * jmp     loc_140BDA8CF
 * mov     [r13+20h], rcx
 * xor     r15d, r15d
 * mov     rax, [rsi+588h]
 * lea     ebx, [r15+1]
 * mov     [rax], r13
 * mov     dword ptr [rax+10h], 30h ; '0'
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD8B5D
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD8B5D
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD8B5D
 * test    bl, cl
 * jz      loc_140BD8B5D
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDA8C0
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDA89F
 * jmp     loc_140BD9A63
 * mov     edx, 0FFFFFFFFh
 * and     r10d, 7Fh
 * cmp     r10d, 8
 * jb      short loc_140BDA8F5
 * mov     eax, r10d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, ebx
 * rol     r8, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140BDA8E0
 * xor     r15d, r15d
 * test    r10d, r10d
 * jz      short loc_140BDA911
 * movzx   eax, byte ptr [r9]
 * mov     ecx, ebx
 * xor     r8, rax
 * add     r9, r12
 * rol     r8, cl
 * add     r10d, edx
 * jnz     short loc_140BDA8FD
 * mov     rax, r8
 * jmp     short loc_140BDA919
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BDA916
 * btr     r8d, 1Fh
 * mov     [r13+2Ch], r8d
 * jmp     loc_140BD8B58
 * bt      dword ptr [rsi+9D8h], 1Dh
 * mov     ebx, 1
 * jnb     short loc_140BDA989
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rbx+2Fh]
 * lea     r8d, [rbx+5]
 * mov     rax, [r13+0]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r13, 8
 * add     rcx, 8
 * sub     r8, rbx
 * jnz     short loc_140BDA94D
 * test    edx, edx
 * jz      short loc_140BDA982
 * mov     esi, 0FFFFFFFFh
 * mov     al, [r13+0]
 * add     r13, rbx
 * mov     [rcx], al
 * add     rcx, rbx
 * add     edx, esi
 * jnz     short loc_140BDA96D
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     r13, [rsi+0AC8h]
 * mov     [r13+20h], r9
 * mov     rax, [rsi+588h]
 * mov     [rax], r13
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD8B5D
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD8B5D
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD8B5D
 * test    bl, cl
 * jz      loc_140BD8B5D
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDAA64
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDAA43
 * jmp     loc_140BD9A63
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140BDAAAA
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BDAA9F
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * mov     r12d, 0FFFFFFFFh
 * test    r11d, r11d
 * jz      short loc_140BDAB29
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140BDAAD3
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+8D0h+var_5D8], rdx
 * xor     r10d, eax
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, r12d
 * jnz     short loc_140BDAACE
 * mov     rsi, [rsp+9D0h+var_970]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140BDAB50
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140BDAB3A
 * xor     r15d, r15d
 * test    r8d, r8d
 * jz      short loc_140BDAB6D
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, r12d
 * jnz     short loc_140BDAB58
 * mov     rax, rbx
 * jmp     short loc_140BDAB74
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BDAB72
 * btr     ebx, 1Fh
 * mov     r12d, r15d
 * cmp     ebx, [r13+14h]
 * jz      loc_140BDAC59
 * cmp     [r13+0], r15d
 * jnz     short loc_140BDAB9C
 * cmp     [r13+18h], r15d
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140BDAD3A
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140BDAD3A
 * mov     r15, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+9D0h+var_978], rax
 * lea     r13, [r14-1]
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140BDAC2F
 * test    r12d, r12d
 * jnz     loc_140BDAD2A
 * lea     eax, [r12+1]
 * cmp     r15b, al
 * ja      short loc_140BDAC37
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140BDABEE
 * test    eax, eax
 * js      loc_140BDAD2A
 * mov     eax, 1000h
 * add     r14, rax
 * add     r13, rax
 * cmp     r13, [rsp+9D0h+var_978]
 * jnz     short loc_140BDABEE
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+9D0h+var_980]
 * xor     r15d, r15d
 * mov     r12d, 1
 * mov     rax, [r13+8]
 * mov     r9d, r15d
 * add     rax, 0FFFFFFFFFFFFFF90h
 * mov     [rbp+8D0h+var_8A0], rax
 * mov     r14, [rax+50h]
 * test    r14, r14
 * jz      short loc_140BDAC7A
 * mov     r9d, [r14]
 * add     [rsi+848h], r9d
 * mov     r10, r14
 * mov     r11d, [rsi+834h]
 * mov     rax, r14
 * mov     r15, [rsi+838h]
 * mov     ecx, r9d
 * add     rcx, r14
 * cmp     r14, rcx
 * jnb     short loc_140BDACB0
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BDACA5
 * mov     ebx, r9d
 * mov     r8, r15
 * shr     ebx, 7
 * test    ebx, ebx
 * jz      loc_140BDAE85
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, r12
 * jnz     short loc_140BDACD0
 * mov     rcx, r10
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+8D0h+var_5D0], rdx
 * xor     r11d, eax
 * mov     edx, 0FFFFFFFFh
 * and     r11d, 3Fh
 * cmovz   r11d, r12d
 * add     ebx, edx
 * jnz     short loc_140BDACCB
 * mov     rsi, [rsp+9D0h+var_970]
 * jmp     loc_140BDAE8A
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+9D0h+var_980]
 * xor     r15d, r15d
 * mov     eax, [r13+14h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BDAD57
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     r12d, 1
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BDAC5F
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r12d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BDAC5F
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BDAC5F
 * test    r12b, cl
 * jz      loc_140BDAC5F
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDAE25
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDAE04
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140BDAC5F
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BDAE70
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     loc_140BDAC5F
 * mov     edx, 0FFFFFFFFh
 * and     r9d, 7Fh
 * mov     ebx, 1
 * cmp     r9d, 8
 * jb      short loc_140BDAEB6
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rbx
 * jnz     short loc_140BDAEA0
 * xor     r15d, r15d
 * test    r9d, r9d
 * jz      short loc_140BDAED3
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r10, rbx
 * rol     r8, cl
 * add     r9d, edx
 * jnz     short loc_140BDAEBE
 * mov     rax, r8
 * jmp     short loc_140BDAEDB
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BDAED8
 * mov     eax, [r13+2Ch]
 * btr     r8d, 1Fh
 * cmp     r8d, eax
 * jz      loc_140BD8B5D
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD8B5D
 * mov     ecx, r8d
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD8B5D
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD8B5D
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD8B5D
 * test    bl, cl
 * jz      loc_140BD8B5D
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDAFD6
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDAFB5
 * jmp     loc_140BD9A63
 * mov     eax, [rsi+850h]
 * test    bl, al
 * jz      loc_140BD7FAF
 * mov     r14, [rsi+5A0h]
 * mov     r13, [rsi+5A8h]
 * mov     rax, [rsi+188h]
 * mov     rbx, [rsi+540h]
 * mov     [rbp+8D0h+var_940], r14
 * mov     [rsp+9D0h+var_978], r13
 * mov     dword ptr [rbp+8D0h+arg_8], r15d
 * call    KeGuardDispatchICall
 * test    dword ptr [rsi+9D8h], 20000000h
 * jnz     short loc_140BDB044
 * mov     ecx, [rsi+978h]
 * cmp     ecx, 7
 * jnb     short loc_140BDB044
 * mov     r12d, 1
 * mov     r15d, r12d
 * shl     r15b, cl
 * jmp     short loc_140BDB062
 * mov     rax, [rsi+138h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     r15b, 80h
 * mov     r12d, 1
 * mov     rax, [rsi+148h]
 * xor     edx, edx
 * mov     rcx, rbx
 * mov     [rsp+9D0h+var_958], r15d
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+148h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     r9, [rsi+598h]
 * xor     r11d, r11d
 * mov     r10d, r11d
 * mov     [rsp+9D0h+var_968], r11
 * mov     r8, [r9]
 * cmp     r8, r9
 * jz      short loc_140BDB0EF
 * lea     rdx, [r8-18h]
 * cmp     rdx, r13
 * jz      short loc_140BDB0E2
 * mov     rax, [rsi+748h]
 * mov     rdx, [rdx+rax]
 * mov     rax, [rsi+6D0h]
 * mov     ecx, [rdx+rax]
 * test    [rsi+6E8h], ecx
 * jnz     short loc_140BDB0D6
 * test    r10, r10
 * mov     rax, rdx
 * cmovnz  rax, r12
 * mov     r10, rax
 * mov     rax, [rsi+6C8h]
 * lock or [rdx+rax], r15b
 * mov     r8, [r8]
 * cmp     r8, r9
 * jnz     short loc_140BDB0A3
 * mov     [rsp+9D0h+var_968], r10
 * mov     r12, [rsi+518h]
 * mov     r14, [r12]
 * cmp     r14, r12
 * jz      loc_140BDB2BD
 * mov     rdi, [rsp+9D0h+var_978]
 * mov     r13b, r15b
 * movzx   edx, r15b
 * not     r13b
 * mov     r15d, dword ptr [rbp+8D0h+arg_8]
 * mov     dword ptr [rsp+9D0h+var_960], edx
 * mov     rax, [rsi+6C8h]
 * mov     rbx, r14
 * sub     rbx, [rsi+6E0h]
 * movsx   ecx, byte ptr [rbx+rax]
 * test    edx, ecx
 * jnz     loc_140BDB283
 * mov     rax, [rsi+6D8h]
 * mov     rcx, [rbx+rax]
 * test    rcx, rcx
 * jz      loc_140BDB283
 * cmp     rcx, rdi
 * jz      loc_140BDB283
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BDB283
 * mov     rcx, [rsp+9D0h+var_980]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     r8d, 1
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BDB283
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BDB283
 * test    r8b, cl
 * jz      loc_140BDB283
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDB225
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDB204
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BDB27F
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BDB26C
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * xor     r11d, r11d
 * mov     edx, dword ptr [rsp+9D0h+var_960]
 * mov     rax, [rsi+6C8h]
 * lock and [rbx+rax], r13b
 * mov     r14, [r14]
 * mov     ebx, 1
 * add     r15d, ebx
 * cmp     r14, r12
 * jnz     loc_140BDB11D
 * mov     r13, [rsp+9D0h+var_978]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     dword ptr [rbp+8D0h+arg_8], r15d
 * mov     r15d, [rsp+9D0h+var_958]
 * jmp     short loc_140BDB2C2
 * mov     ebx, 1
 * mov     rdx, [rsp+9D0h+var_968]
 * test    rdx, rdx
 * jz      short loc_140BDB31C
 * cmp     rdx, rbx
 * jz      short loc_140BDB2E3
 * mov     rax, [rsi+6C8h]
 * mov     cl, r15b
 * not     cl
 * lock and [rdx+rax], cl
 * jmp     short loc_140BDB31C
 * mov     r10, [rsi+598h]
 * mov     r9, [r10]
 * jmp     short loc_140BDB317
 * lea     r8, [r9-18h]
 * cmp     r8, r13
 * jz      short loc_140BDB314
 * mov     rax, [rsi+748h]
 * mov     dl, r15b
 * not     dl
 * mov     r8, [r8+rax]
 * mov     rax, [rsi+6C8h]
 * lock and [r8+rax], dl
 * mov     r9, [r9]
 * cmp     r9, r10
 * jnz     short loc_140BDB2EF
 * mov     rax, [rsi+150h]
 * xor     edx, edx
 * mov     rcx, [rbp+8D0h+var_940]
 * call    KeGuardDispatchICall
 * cmp     r15b, 80h
 * jnz     short loc_140BDB349
 * mov     rax, [rsi+140h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+540h]
 * xor     edx, edx
 * mov     rax, [rsi+150h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+190h]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rbp+8D0h+arg_8]
 * shl     eax, 8
 * add     [rsi+848h], eax
 * jmp     loc_140BDA3BC
 * mov     eax, [rsi+850h]
 * test    bl, al
 * jnz     loc_140BD7FAF
 * mov     rax, [rsi+5A8h]
 * mov     r13d, r15d
 * mov     r14, [rsi+5A0h]
 * mov     rbx, [rsi+540h]
 * mov     [rsp+9D0h+var_978], rax
 * mov     rax, [rsi+188h]
 * mov     dword ptr [rbp+8D0h+arg_8], r15d
 * mov     [rsp+9D0h+var_968], r14
 * call    KeGuardDispatchICall
 * test    dword ptr [rsi+9D8h], 20000000h
 * jnz     short loc_140BDB3E6
 * mov     ecx, [rsi+978h]
 * cmp     ecx, 7
 * jnb     short loc_140BDB3E6
 * mov     r12d, 1
 * mov     r15d, r12d
 * shl     r15b, cl
 * jmp     short loc_140BDB404
 * mov     rax, [rsi+138h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     r15b, 80h
 * mov     r12d, 1
 * mov     rax, [rsi+148h]
 * xor     edx, edx
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     r8, [rsi+518h]
 * mov     rdx, [r8]
 * cmp     rdx, r8
 * jz      short loc_140BDB44C
 * mov     rax, [rsi+6C8h]
 * mov     rcx, rdx
 * sub     rcx, [rsi+6E0h]
 * lock or [rcx+rax], r15b
 * mov     rdx, [rdx]
 * add     r13d, r12d
 * cmp     rdx, r8
 * jnz     short loc_140BDB424
 * mov     dword ptr [rbp+8D0h+arg_8], r13d
 * mov     rax, [rsi+148h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     r12, [rsi+598h]
 * mov     r14, [r12]
 * cmp     r14, r12
 * jz      loc_140BDB60F
 * mov     rax, [rsp+9D0h+var_978]
 * xor     r13d, r13d
 * mov     rdi, [rsp+9D0h+var_980]
 * mov     rcx, r14
 * sub     rcx, [rsi+750h]
 * cmp     rcx, rax
 * jz      loc_140BDB5F5
 * mov     rax, [rsi+748h]
 * mov     rbx, [rcx+rax]
 * mov     rax, [rsi+6C8h]
 * test    [rbx+rax], r15b
 * jnz     loc_140BDB5E0
 * mov     rax, [rsi+6D0h]
 * mov     ecx, [rbx+rax]
 * test    [rsi+6E8h], ecx
 * jz      loc_140BDB5E0
 * cmp     [rsi+918h], r13d
 * jnz     loc_140BDB5E0
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdi
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdi]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], edx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BDB5E0
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BDB5E0
 * test    dl, cl
 * jz      loc_140BDB5E0
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDB589
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDB568
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BDB5E0
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r13d
 * jnz     short loc_140BDB5D0
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rax, [rsi+6C8h]
 * mov     dl, r15b
 * not     dl
 * lock and [rbx+rax], dl
 * mov     rax, [rsp+9D0h+var_978]
 * mov     r14, [r14]
 * cmp     r14, r12
 * jnz     loc_140BDB47E
 * mov     r13d, dword ptr [rbp+8D0h+arg_8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rax, [rsi+150h]
 * xor     edx, edx
 * mov     rcx, [rsp+9D0h+var_968]
 * call    KeGuardDispatchICall
 * cmp     r15b, 80h
 * jnz     short loc_140BDB63D
 * mov     rax, [rsi+140h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+540h]
 * xor     edx, edx
 * mov     rax, [rsi+150h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+190h]
 * call    KeGuardDispatchICall
 * shl     r13d, 8
 * add     [rsi+848h], r13d
 * jmp     loc_140BD7F9B
 * mov     rax, [rsi+378h]
 * mov     r12, [rsi+528h]
 * mov     dword ptr [rbp+8D0h+arg_8], r15d
 * call    KeGuardDispatchICall
 * mov     [rbp+8D0h+var_940], rax
 * cli
 * mov     rcx, gs:20h
 * mov     rax, [rsi+658h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rsi+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+530h]
 * mov     dl, bl
 * mov     rax, [rsi+0F8h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+620h]
 * mov     dword ptr [rsp+9D0h+var_960], r15d
 * mov     rcx, [rax]
 * mov     r13d, [rcx]
 * lea     rdx, [rcx+10h]
 * mov     [rsp+9D0h+var_978], rdx
 * lea     rax, ds:0[r13*2]
 * add     rax, r13
 * lea     rax, [rdx+rax*8]
 * mov     [rsp+9D0h+var_968], rax
 * cmp     [rcx+0Ch], r15b
 * jz      short loc_140BDB70C
 * mov     rax, [r12]
 * mov     r13d, r15d
 * jmp     short loc_140BDB707
 * mov     rax, [rax]
 * add     r13d, ebx
 * cmp     rax, r12
 * jnz     short loc_140BDB701
 * mov     r8d, [rsi+830h]
 * lea     r15d, ds:0[r13*8]
 * rdtsc
 * shl     rdx, 20h
 * mov     r9, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r9
 * mul     rcx
 * mov     rbx, rax
 * mov     [rbp+8D0h+var_5C8], rdx
 * xor     ebx, edx
 * and     ebx, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r9
 * mul     rcx
 * lea     r9d, [rbx+1]
 * mov     ecx, 42h ; 'B'
 * xor     rax, rdx
 * mov     [rbp+8D0h+var_5C0], rdx
 * xor     edx, edx
 * div     r9
 * mov     rax, [rsi+100h]
 * mov     r14, rdx
 * lea     edx, [rbx+r15]
 * call    KeGuardDispatchICall
 * mov     r11, rax
 * test    rax, rax
 * jnz     short loc_140BDB7AE
 * lea     eax, [r11+1]
 * add     [rsi+0A60h], eax
 * xor     r15d, r15d
 * jmp     loc_140BDB90C
 * mov     r10d, r14d
 * mov     r9, r11
 * cmp     r14d, 8
 * jb      short loc_140BDB80F
 * mov     r8d, r14d
 * mov     esi, 1
 * shr     r8, 3
 * mov     rdi, 7010008004002001h
 * rdtsc
 * shl     rdx, 20h
 * add     r10d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * mov     [rbp+8D0h+var_5B8], rdx
 * xor     rdx, rax
 * mov     [r9], rdx
 * add     r9, 8
 * sub     r8, rsi
 * jnz     short loc_140BDB7D0
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rdi, 0FFFFFFFFB8797400h
 * test    r10d, r10d
 * jz      short loc_140BDB857
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     ecx, 0FFFFFFFFh
 * mov     [rbp+8D0h+var_5B0], rdx
 * xor     rdx, rax
 * mov     eax, 1
 * mov     [r9], dl
 * add     r9, rax
 * shr     rdx, 8
 * add     r10d, ecx
 * jnz     short loc_140BDB848
 * mov     eax, r14d
 * sub     ebx, r14d
 * add     rax, r11
 * mov     r8d, r15d
 * add     r8, rax
 * mov     r10d, 1
 * cmp     ebx, 8
 * jb      short loc_140BDB8B9
 * mov     r9d, ebx
 * mov     rsi, 7010008004002001h
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     ebx, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+8D0h+var_5A8], rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r9, r10
 * jnz     short loc_140BDB882
 * mov     rsi, [rsp+9D0h+var_970]
 * xor     r15d, r15d
 * test    ebx, ebx
 * jz      short loc_140BDB8FD
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     [rbp+8D0h+var_5A0], rdx
 * xor     rdx, rax
 * mov     eax, 0FFFFFFFFh
 * mov     [r8], dl
 * add     r8, r10
 * shr     rdx, 8
 * add     ebx, eax
 * jnz     short loc_140BDB8EF
 * mov     ebx, r14d
 * mov     [rbp+8D0h+var_820], r11
 * add     rbx, r11
 * jnz     short loc_140BDB918
 * mov     [rbp+8D0h+var_820], r15
 * jmp     loc_140BDBAFF
 * mov     rdx, [r12]
 * mov     r14d, dword ptr [rsp+9D0h+var_960]
 * cmp     rdx, r12
 * jz      short loc_140BDB964
 * mov     eax, r14d
 * mov     r8, rdx
 * sub     r8, [rsi+758h]
 * cmp     r14d, r13d
 * jnb     short loc_140BDB953
 * mov     rax, [rsi+760h]
 * mov     ecx, r14d
 * add     r14d, r10d
 * mov     rax, [r8+rax]
 * mov     [rbx+rcx*8], rax
 * mov     eax, dword ptr [rbp+8D0h+arg_8]
 * mov     rdx, [rdx]
 * add     eax, r10d
 * mov     dword ptr [rbp+8D0h+arg_8], eax
 * cmp     rdx, r12
 * jnz     short loc_140BDB929
 * mov     rax, [rsi+398h]
 * mov     edx, r14d
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     r15, [rsp+9D0h+var_978]
 * dec     r14d
 * mov     r12, [rsp+9D0h+var_968]
 * xor     r11d, r11d
 * mov     rdi, [rsp+9D0h+var_980]
 * mov     r10, [r15+8]
 * mov     r8d, r11d
 * mov     edx, r14d
 * test    r14d, r14d
 * js      short loc_140BDB9C8
 * lea     ecx, [rdx+r8]
 * sar     ecx, 1
 * movsxd  rax, ecx
 * cmp     r10, [rbx+rax*8]
 * jnb     short loc_140BDB9B2
 * test    ecx, ecx
 * jz      short loc_140BDB9C8
 * lea     edx, [rcx-1]
 * jmp     short loc_140BDB9B8
 * jbe     short loc_140BDB9BF
 * lea     r8d, [rcx+1]
 * cmp     edx, r8d
 * jge     short loc_140BDB99A
 * jmp     short loc_140BDB9C8
 * cmp     edx, r8d
 * jge     loc_140BDBAE8
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BDBAE8
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdi
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdi]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r10
 * mov     [rsi+918h], edx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BDBAE8
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BDBAE8
 * test    dl, cl
 * jz      loc_140BDBAE8
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDBA8E
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDBA6D
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BDBAE8
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BDBAD5
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * xor     r11d, r11d
 * add     r15, 18h
 * cmp     r15, r12
 * jb      loc_140BDB98B
 * mov     rdi, 0FFFFFFFFB8797400h
 * xor     r15d, r15d
 * mov     rcx, [rsi+530h]
 * mov     rax, [rsi+128h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+180h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+380h]
 * mov     rcx, [rbp+8D0h+var_940]
 * call    KeGuardDispatchICall
 * cmp     [rbp+8D0h+var_820], r15
 * jz      loc_140BD8B58
 * mov     eax, dword ptr [rbp+8D0h+arg_8]
 * shl     eax, 9
 * add     [rsi+848h], eax
 * mov     rax, [rsi+108h]
 * mov     rcx, [rbp+8D0h+var_820]
 * jmp     loc_140BD8B53
 * test    dword ptr [rsi+9D8h], 20000000h
 * jz      short loc_140BDBBBD
 * test    [rsi+9DCh], r11d
 * jnz     short loc_140BDBBBD
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+8D0h+var_598], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 2
 * lea     rax, [rdx+rdx*4]
 * sub     rcx, rax
 * mov     [rsi+844h], ecx
 * mov     ecx, [rsi+844h]
 * test    ecx, ecx
 * jz      loc_140BDE9B0
 * sub     ecx, 1
 * jz      loc_140BDE776
 * sub     ecx, 1
 * jz      loc_140BDE4F2
 * sub     ecx, 1
 * jz      loc_140BDC09E
 * sub     ecx, 1
 * jz      loc_140BDBE2E
 * cmp     ecx, 1
 * jnz     loc_140BDEBFE
 * mov     rbx, r13
 * mov     [rbp+8D0h+arg_10], 0FFh
 * mov     r13d, r15d
 * mov     r14d, r15d
 * xor     edi, edi
 * mov     [rbp+8D0h+var_7B8], rdi
 * jmp     loc_140BDBDDF
 * mov     rax, [rsi+218h]
 * lea     rdx, [rbp+8D0h+var_590]
 * mov     rcx, [rbp+8D0h+var_838]
 * inc     r13d
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140BDBDDF
 * test    dword ptr [rsi+9D8h], 20000000h
 * lea     r9d, [rax+1]
 * jz      short loc_140BDBC92
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rax+30h]
 * mov     r8, r12
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r8, r9
 * jnz     short loc_140BDBC59
 * test    edx, edx
 * jz      short loc_140BDBC8B
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, r9
 * mov     [rcx], al
 * add     rcx, r9
 * add     edx, esi
 * jnz     short loc_140BDBC78
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rbx, [rsi+0AC8h]
 * mov     rax, [rbp+8D0h+var_838]
 * mov     [rbx+18h], rax
 * mov     rax, [rsi+588h]
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rcx, [rsi+588h]
 * mov     rax, [rbp+8D0h+var_838]
 * mov     [rcx+8], rax
 * mov     dword ptr [rcx+14h], 1000h
 * cmp     [rsi+918h], edi
 * jnz     loc_140BDBDDF
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rbx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r15
 * mov     [rsi+918h], r9d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BDBDDF
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BDBDDF
 * test    r9b, cl
 * jz      loc_140BDBDDF
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDBD89
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDBD68
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BDBDDF
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], edi
 * jnz     short loc_140BDBDCF
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rax, [rsi+430h]
 * lea     r9, [rbp+8D0h+var_838]
 * lea     r8, [rbp+8D0h+arg_10]
 * mov     ecx, r14d
 * lea     rdx, [rbp+8D0h+var_7B8]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jnz     loc_140BDBC16
 * mov     eax, 1
 * add     r14d, eax
 * add     r15, rax
 * cmp     r14d, 3
 * jb      loc_140BDBC0A
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     ebx, eax
 * jmp     loc_140BDEBC4
 * mov     rax, [rsi+318h]
 * xor     ecx, ecx
 * mov     r13d, r15d
 * mov     [rbp+8D0h+var_948], r15d
 * call    KeGuardDispatchICall
 * mov     r15, rax
 * xor     eax, eax
 * test    r15, r15
 * jz      loc_140BDEBC4
 * mov     rdi, [rsp+9D0h+var_980]
 * mov     [rbp+8D0h+var_7B0], rax
 * lea     rdx, [rbp+8D0h+var_7B0]
 * mov     rax, [rsi+310h]
 * mov     rcx, r15
 * mov     rbx, rdi
 * mov     r12d, 1
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140BDC075
 * xor     edi, edi
 * lea     r13d, [r12+5]
 * mov     rax, [rsi+218h]
 * lea     rdx, [rbp+8D0h+var_588]
 * mov     rcx, r14
 * inc     r12d
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140BDC04A
 * test    dword ptr [rsi+9D8h], 20000000h
 * lea     r9d, [rax+1]
 * jz      short loc_140BDBF07
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rax+30h]
 * mov     r8, r13
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r8, r9
 * jnz     short loc_140BDBECE
 * test    edx, edx
 * jz      short loc_140BDBF00
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, r9
 * mov     [rcx], al
 * add     rcx, r9
 * add     edx, esi
 * jnz     short loc_140BDBEED
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rbx, [rsi+0AC8h]
 * mov     [rbx+18h], r14
 * mov     [rbx+20h], r15
 * mov     rax, [rsi+588h]
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r14
 * mov     dword ptr [rax+14h], 1000h
 * cmp     [rsi+918h], edi
 * jnz     loc_140BDC04A
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rbx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r13
 * mov     [rsi+918h], r9d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BDC04A
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BDC04A
 * test    r9b, cl
 * jz      loc_140BDC04A
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDBFF4
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDBFD3
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BDC04A
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], edi
 * jnz     short loc_140BDC03A
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rax, [rsi+310h]
 * lea     rdx, [rbp+8D0h+var_7B0]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jnz     loc_140BDBE8F
 * mov     r13d, [rbp+8D0h+var_948]
 * mov     rdi, [rsp+9D0h+var_980]
 * mov     rax, [rsi+318h]
 * add     r13d, r12d
 * mov     rcx, r15
 * mov     [rbp+8D0h+var_948], r13d
 * call    KeGuardDispatchICall
 * mov     r15, rax
 * xor     eax, eax
 * test    r15, r15
 * jnz     loc_140BDBE56
 * jmp     loc_140BDEBB8
 * test    dword ptr [rsi+9D8h], 20000000h
 * mov     r13d, r15d
 * mov     rax, [rsi+4E8h]
 * mov     [rbp+8D0h+var_8B8], rsi
 * mov     rbx, [rax]
 * mov     [rbp+8D0h+var_900], rbx
 * jnz     loc_140BDEBBF
 * mov     rcx, [rsp+9D0h+var_980]
 * mov     rax, [rcx+28h]
 * test    rax, rax
 * jz      loc_140BDC22B
 * mov     edx, 1
 * mov     r13d, edx
 * cmp     rbx, rax
 * jz      loc_140BDEBBF
 * mov     [rcx+18h], rbx
 * mov     rax, [rsi+588h]
 * mov     [rax], rcx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], rbx
 * mov     [rax+14h], r11d
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BDEBBF
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], edx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BDEBBF
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BDEBBF
 * test    dl, cl
 * jz      loc_140BDEBBF
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDC1CB
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDC1AA
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140BDEBBF
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BDC216
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     loc_140BDEBBF
 * test    rbx, rbx
 * jz      loc_140BDEBBF
 * mov     rax, [rsi+210h]
 * lea     rdx, [rbp+8D0h+var_230]
 * mov     rcx, rbx
 * mov     [rbp+8D0h+var_948], 1
 * mov     [rbp+8D0h+var_8C0], rsi
 * call    KeGuardDispatchICall
 * mov     r15, [rbp+8D0h+BugCheckParameter2]
 * xor     r13d, r13d
 * mov     r14d, [rbp+8D0h+var_21C]
 * mov     r12, rax
 * mov     [rbp+8D0h+var_930], rax
 * mov     [rbp+8D0h+var_914], r14d
 * mov     [rbp+8D0h+var_910], r15
 * test    r15, r15
 * jnz     short loc_140BDC294
 * test    dword ptr [rsi+9D8h], 100000h
 * jz      loc_140BE84B1
 * mov     ecx, 0C000007Bh
 * jmp     loc_140BDE4B5
 * mov     ecx, 4
 * mov     [rbp+8D0h+var_870], r13
 * lea     rax, [rbp+8D0h+var_868]
 * mov     r8d, 0FFFFFFFFh
 * lea     edx, [rcx-3]
 * mov     [rax], r13b
 * add     rax, rdx
 * add     ecx, r8d
 * jnz     short loc_140BDC2AA
 * mov     ebx, r13d
 * cmp     [rsi+82Ch], r13d
 * jbe     loc_140BDC484
 * mov     ecx, [rbp+8D0h+var_868]
 * mov     edx, dword ptr [rbp+8D0h+var_870+4]
 * mov     r9d, dword ptr [rbp+8D0h+var_870]
 * mov     rax, [rsi+0AC0h]
 * mov     r11, rsi
 * test    rax, rax
 * mov     r10d, r13d
 * cmovnz  r11, rax
 * mov     r8d, [r11+828h]
 * add     r8, r11
 * test    r9d, r9d
 * jz      short loc_140BDC2FF
 * cmp     edx, ebx
 * ja      short loc_140BDC2FF
 * mov     r8d, ecx
 * mov     r10d, edx
 * add     r8, r11
 * cmp     r10d, ebx
 * jz      loc_140BDC41E
 * mov     esi, 2
 * mov     r9d, ebx
 * sub     r9d, r10d
 * mov     rdi, 0AAAAAAAAAAAAAAABh
 * mov     r10d, ebx
 * lea     r12d, [rsi-1]
 * mov     ecx, [r8]
 * sub     ecx, r12d
 * jz      loc_140BDC3E9
 * sub     ecx, 6
 * jz      loc_140BDC3DB
 * sub     ecx, r12d
 * jz      loc_140BDC3CE
 * sub     ecx, esi
 * jz      short loc_140BDC3C2
 * sub     ecx, 12h
 * jz      short loc_140BDC3BB
 * sub     ecx, esi
 * jz      short loc_140BDC38F
 * sub     ecx, 3
 * jz      short loc_140BDC367
 * cmp     ecx, 0Ah
 * jz      loc_140BDC3E9
 * mov     eax, 30h ; '0'
 * jmp     loc_140BDC3FE
 * mov     ecx, [r8+20h]
 * mov     edx, [r8+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140BDC3FE
 * mov     eax, [r8+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, rdi
 * mul     rcx
 * movzx   eax, word ptr [r8+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, esi
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140BDC3FE
 * movzx   eax, word ptr [r8+28h]
 * jmp     short loc_140BDC3D3
 * mov     eax, [r8+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140BDC3FE
 * movzx   eax, word ptr [r8+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140BDC3FE
 * mov     eax, [r8+18h]
 * add     eax, esi
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140BDC3FE
 * mov     ecx, [r8+10h]
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     r8, rax
 * sub     r9, r12
 * jnz     loc_140BDC324
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r15, [rbp+8D0h+var_910]
 * mov     r12, [rbp+8D0h+var_930]
 * mov     eax, 1
 * mov     edx, r10d
 * mov     r9d, eax
 * mov     dword ptr [rbp+8D0h+var_870], eax
 * mov     ecx, r8d
 * mov     dword ptr [rbp+8D0h+var_870+4], edx
 * sub     ecx, r11d
 * mov     r10d, r9d
 * mov     [rbp+8D0h+var_868], ecx
 * mov     eax, [r8]
 * cmp     eax, r10d
 * jz      short loc_140BDC453
 * mov     r11d, 0Ch
 * cmp     eax, r11d
 * jz      short loc_140BDC453
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140BDC463
 * cmp     [r8+8], r12
 * jnz     short loc_140BDC463
 * cmp     [r8+10h], r14d
 * jz      loc_140BDC516
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r10d
 * ja      short loc_140BDC475
 * cmp     [r8+20h], r15
 * jz      loc_140BDC516
 * add     ebx, r10d
 * cmp     ebx, [rsi+82Ch]
 * jb      loc_140BDC2CF
 * mov     [rbp+8D0h+var_8B0], r13
 * mov     eax, [rbp+8D0h+var_914]
 * mov     rbx, [rsi+528h]
 * mov     dword ptr [rsp+9D0h+var_960], eax
 * cli
 * mov     rcx, gs:20h
 * mov     rax, [rsi+658h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rsi+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+530h]
 * mov     r12d, 1
 * mov     rax, [rsi+0F8h]
 * mov     dl, r12b
 * call    KeGuardDispatchICall
 * mov     rdx, [rbx]
 * cmp     rdx, rbx
 * jz      short loc_140BDC53C
 * mov     r9, [rsi+758h]
 * mov     r10, [rsi+760h]
 * mov     r11, [rsi+768h]
 * mov     rcx, rdx
 * sub     rcx, r9
 * mov     rax, [rcx+r10]
 * mov     r8d, [rcx+r11]
 * add     r8, rax
 * cmp     r15, rax
 * jb      short loc_140BDC50C
 * cmp     r15, r8
 * jb      short loc_140BDC52D
 * mov     rdx, [rdx]
 * cmp     rdx, rbx
 * jnz     short loc_140BDC4F1
 * jmp     short loc_140BDC53C
 * mov     [rbp+8D0h+var_8B0], r8
 * test    r8, r8
 * jz      loc_140BDC488
 * mov     ecx, 0C000010Eh
 * jmp     loc_140BDE4B1
 * mov     rax, [rsi+0E8h]
 * mov     edx, r12d
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+530h]
 * mov     rax, [rsi+128h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+180h]
 * call    KeGuardDispatchICall
 * bt      dword ptr [rsi+9D8h], 1Dh
 * jnb     short loc_140BDC57E
 * mov     r8d, 9
 * lea     rcx, [rbp+8D0h+var_8B8]
 * mov     rdx, r15
 * call    sub_140BF4ECC
 * mov     ecx, eax
 * jmp     loc_140BDE4B1
 * mov     rax, [rsi+200h]
 * lea     r9, [rbp+8D0h+var_914]
 * xor     r8d, r8d
 * mov     [rbp+8D0h+var_6A8], r13
 * mov     dl, r12b
 * mov     [rbp+8D0h+var_7D0], r13d
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * test    rax, rax
 * jnz     short loc_140BDC5B5
 * mov     eax, r13d
 * mov     [rbp+8D0h+var_914], eax
 * jmp     short loc_140BDC5B8
 * mov     eax, [rbp+8D0h+var_914]
 * mov     [rbp+8D0h+var_6C0], rcx
 * lea     r9, [rbp+8D0h+var_914]
 * mov     [rbp+8D0h+var_7DC], eax
 * mov     rcx, r15
 * mov     rax, [rsi+200h]
 * mov     r8d, 0Ch
 * mov     dl, r12b
 * call    KeGuardDispatchICall
 * mov     [rbp+8D0h+var_920], rax
 * mov     rcx, rax
 * test    rax, rax
 * jnz     short loc_140BDC5F5
 * mov     eax, r13d
 * mov     [rbp+8D0h+var_914], eax
 * jmp     short loc_140BDC5F8
 * mov     eax, [rbp+8D0h+var_914]
 * mov     dword ptr [rbp+8D0h+arg_8], eax
 * lea     r9, [rbp+8D0h+var_914]
 * mov     [rbp+8D0h+var_6B8], rcx
 * mov     r8d, 0Ah
 * mov     [rbp+8D0h+var_7D8], eax
 * mov     rcx, r15
 * mov     rax, [rsi+200h]
 * mov     dl, r12b
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * test    rax, rax
 * jnz     short loc_140BDC637
 * mov     eax, r13d
 * mov     [rbp+8D0h+var_914], eax
 * jmp     short loc_140BDC63A
 * mov     eax, [rbp+8D0h+var_914]
 * mov     [rbp+8D0h+var_6B0], rcx
 * mov     rcx, r15
 * mov     [rbp+8D0h+var_7D4], eax
 * mov     rax, [rsi+208h]
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jnz     loc_140BDC784
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140BE84DC
 * cmp     [rsi+918h], r13d
 * jnz     loc_140BDC77A
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * bt      ecx, 1Dh
 * mov     [rsi+920h], rax
 * mov     [rsi+928h], r13
 * mov     qword ptr [rsi+930h], 10Fh
 * mov     [rsi+938h], r15
 * mov     [rsi+918h], r12d
 * jb      loc_140BDC77A
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BDC77A
 * test    r12b, cl
 * jz      loc_140BDC77A
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDC723
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDC702
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BDC77A
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r13d
 * jnz     short loc_140BDC76A
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * mov     rcx, rsi
 * xor     edx, edx
 * mov     r9d, 100h
 * call    sub_140BED384
 * mov     ecx, 0C000007Bh
 * jmp     loc_140BDE4B1
 * mov     rax, [rsi+498h]
 * lea     rdx, [rbp+8D0h+var_6F0]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r8d, [rsi+944h]
 * mov     [rbp+8D0h+var_6A0], rax
 * mov     eax, [rbp+8D0h+var_6F0]
 * mov     [rbp+8D0h+var_7CC], eax
 * mov     eax, [rbx+54h]
 * mov     [rbp+8D0h+var_6C8], r15
 * mov     r15d, [rsi+804h]
 * mov     [rbp+8D0h+var_7E0], eax
 * lea     eax, [r15+120h]
 * cmp     eax, [rsi+0A64h]
 * jbe     loc_140BDC8C4
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140BECAF8
 * mov     [rsp+9D0h+var_978], rax
 * mov     r14, rax
 * test    rax, rax
 * jnz     short loc_140BDC7FE
 * mov     [rbp+8D0h+var_8C0], r13
 * jmp     loc_140BDCAC2
 * mov     ecx, [rsi+9D8h]
 * mov     eax, 2
 * test    al, cl
 * jnz     loc_140BDC8BA
 * mov     eax, [rsi+804h]
 * and     ecx, 10000000h
 * mov     r9, [rsi+7E8h]
 * neg     ecx
 * mov     rcx, rsi
 * sbb     r8d, r8d
 * and     r8d, [rsi+944h]
 * cmp     eax, 8
 * jb      short loc_140BDC84D
 * mov     edx, eax
 * shr     rdx, 3
 * mov     [rcx], r13
 * add     eax, 0FFFFFFF8h
 * add     rcx, 8
 * sub     rdx, r12
 * jnz     short loc_140BDC83E
 * test    eax, eax
 * jz      short loc_140BDC860
 * mov     edx, 0FFFFFFFFh
 * mov     [rcx], r13b
 * add     rcx, r12
 * add     eax, edx
 * jnz     short loc_140BDC856
 * mov     ebx, [r14+944h]
 * mov     [r14+944h], r8d
 * cmp     r8d, 3
 * jz      short loc_140BDC8A4
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140BDC89B
 * test    r8d, r8d
 * jz      short loc_140BDC89B
 * mov     rax, [r14+238h]
 * lea     rcx, [r9-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140BDC8B3
 * mov     rax, [r14+108h]
 * jmp     short loc_140BDC8AB
 * mov     rax, [r14+368h]
 * mov     rcx, r9
 * call    KeGuardDispatchICall
 * mov     [r14+944h], ebx
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * jmp     short loc_140BDC8D2
 * mov     r14, rsi
 * mov     [rsp+9D0h+var_978], rsi
 * mov     [rsi+804h], eax
 * mov     eax, 6
 * lea     r12, [r14+r15]
 * add     [r14+82Ch], eax
 * lea     rdi, [rbp+8D0h+var_6C8]
 * mov     [rbp+8D0h+var_7A8], r12
 * lea     rsi, [rbp+8D0h+var_7E0]
 * mov     [rbp+8D0h+var_8B0], r12
 * xor     r10d, r10d
 * lea     ebx, [rax-5]
 * mov     [rsp+9D0h+var_968], rdi
 * mov     [rbp+8D0h+var_940], rax
 * mov     r13d, [rsi]
 * mov     rdx, rax
 * mov     r15, [rdi]
 * mov     ecx, 30h ; '0'
 * mov     [rsp+9D0h+var_958], r13d
 * mov     rax, r12
 * mov     [rax], r10
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140BDC920
 * test    ecx, ecx
 * jz      short loc_140BDC942
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r10b
 * add     rax, rbx
 * add     ecx, edx
 * jnz     short loc_140BDC938
 * mov     [r12], r10d
 * lea     rcx, [r15+r13]
 * mov     [r12+8], r15
 * mov     r9, r15
 * mov     [r12+10h], r13d
 * mov     rax, r15
 * add     [r14+848h], r13d
 * mov     r11d, [r14+834h]
 * mov     rbx, [r14+838h]
 * cmp     r15, rcx
 * jnb     short loc_140BDC984
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BDC979
 * mov     r10d, r13d
 * mov     r8, rbx
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140BDCA09
 * mov     rdi, 7010008004002001h
 * mov     r14d, 1
 * mov     r13d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r14
 * jnz     short loc_140BDC9AE
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, rbx
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r11d, eax
 * mov     [rbp+8D0h+var_580], rdx
 * xor     r11d, edx
 * and     r11d, 3Fh
 * cmovz   r11d, r14d
 * add     r10d, r13d
 * jnz     short loc_140BDC9A9
 * mov     r14, [rsp+9D0h+var_978]
 * mov     r13d, [rsp+9D0h+var_958]
 * mov     rdi, [rsp+9D0h+var_968]
 * mov     edx, r13d
 * mov     ebx, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140BDCA34
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, rbx
 * jnz     short loc_140BDCA1F
 * xor     r10d, r10d
 * test    edx, edx
 * jz      short loc_140BDCA5B
 * mov     r14d, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, rbx
 * rol     r8, cl
 * add     edx, r14d
 * jnz     short loc_140BDCA41
 * mov     r14, [rsp+9D0h+var_978]
 * mov     rax, r8
 * jmp     short loc_140BDCA63
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BDCA60
 * btr     r8d, 1Fh
 * lea     r15d, [rax+4]
 * mov     [r12+14h], r8d
 * lea     eax, [r15+2]
 * add     [r14+848h], r13d
 * add     rdi, 8
 * mov     r12, [rbp+8D0h+var_7A8]
 * add     rsi, r15
 * add     r12, 30h ; '0'
 * mov     [rsp+9D0h+var_968], rdi
 * sub     [rbp+8D0h+var_940], rbx
 * mov     [rbp+8D0h+var_7A8], r12
 * jnz     loc_140BDC90A
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     [rbp+8D0h+var_8C0], r14
 * test    r14, r14
 * jnz     short loc_140BDCACC
 * mov     ecx, 0C000009Ah
 * jmp     loc_140BDE4B1
 * mov     rbx, [rbp+8D0h+var_8B0]
 * mov     r12, [rbp+8D0h+var_910]
 * mov     dword ptr [rbx], 2Ch ; ','
 * mov     [rbx+18h], r12
 * test    dword ptr [r14+9D8h], 8100000h
 * jnz     short loc_140BDCB11
 * bt      dword ptr [r14+9DCh], 0Fh
 * jnb     short loc_140BDCB11
 * mov     ecx, 1
 * mov     rdx, r12
 * or      [rbx+20h], ecx
 * mov     rcx, r14
 * call    sub_140BEDD30
 * test    eax, eax
 * jz      short loc_140BDCB11
 * or      [rbx+20h], r15d
 * mov     r8d, dword ptr [rsp+9D0h+var_960]
 * lea     rax, [rbp+8D0h+var_830]
 * mov     rdx, [rbp+8D0h+var_930]
 * lea     rcx, [rbp+8D0h+var_8C0]
 * mov     [rsp+9D0h+var_9A0], rax
 * mov     r9, r12
 * lea     rax, [rbp+8D0h+var_884]
 * mov     [rbp+8D0h+var_8B8], r14
 * mov     [rsp+9D0h+var_9A8], rax
 * mov     dword ptr [rsp+9D0h+BugCheckParameter4], 9
 * call    sub_140BEB0B0
 * xor     r8d, r8d
 * mov     ecx, eax
 * test    eax, eax
 * js      loc_140BDE4B1
 * mov     rbx, [rbp+8D0h+var_8C0]
 * lea     r10d, [r8+1]
 * mov     rcx, [rbp+8D0h+var_8B0]
 * mov     rax, rbx
 * mov     r9d, [rbp+8D0h+var_830]
 * sub     rax, r14
 * sub     r9d, [rbp+8D0h+var_884]
 * add     rcx, rax
 * mov     r15d, [rbp+8D0h+var_884]
 * mov     [rbp+8D0h+var_8B0], rcx
 * add     r15, r12
 * mov     [rbp+8D0h+var_8B8], rbx
 * lea     r13, [rcx+0C0h]
 * lea     ecx, [r8+30h]
 * mov     rax, r13
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140BDCB94
 * mov     rdx, r10
 * test    ecx, ecx
 * jz      short loc_140BDCBBB
 * mov     r10d, 0FFFFFFFFh
 * mov     [rax], r8b
 * add     rax, rdx
 * add     ecx, r10d
 * jnz     short loc_140BDCBB0
 * mov     [r13+0], r8d
 * mov     r10, r15
 * mov     [r13+8], r15
 * mov     rax, r15
 * mov     [r13+10h], r9d
 * add     [rbx+848h], r9d
 * mov     r11d, [rbx+834h]
 * mov     r12, [rbx+838h]
 * mov     ecx, r9d
 * add     rcx, r15
 * cmp     r15, rcx
 * jnb     short loc_140BDCBFE
 * mov     r8d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r8
 * cmp     rax, rcx
 * jb      short loc_140BDCBF3
 * mov     r14d, r9d
 * mov     r8, r12
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140BDCC7E
 * mov     esi, 0FFFFFFFFh
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140BDCC21
 * mov     rcx, r10
 * sub     rcx, r15
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+8D0h+var_578], rdx
 * xor     r11d, eax
 * mov     edx, 1
 * and     r11d, 3Fh
 * cmovz   r11d, edx
 * add     r14d, esi
 * jnz     short loc_140BDCC1C
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r9d, 7Fh
 * mov     r12d, 1
 * cmp     r9d, 8
 * jb      short loc_140BDCCAB
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140BDCC95
 * xor     r15d, r15d
 * test    r9d, r9d
 * jz      short loc_140BDCCD2
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r10, r12
 * rol     r8, cl
 * add     r9d, esi
 * jnz     short loc_140BDCCB8
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rax, r8
 * jmp     short loc_140BDCCDA
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BDCCD7
 * btr     r8d, 1Fh
 * mov     [rbp+8D0h+var_8B8], rbx
 * mov     [r13+14h], r8d
 * mov     rax, [rbp+8D0h+var_8B0]
 * mov     dword ptr [rax+0F0h], 30h ; '0'
 * mov     rax, [rbp+8D0h+var_8B0]
 * add     rax, 60h ; '`'
 * mov     [rbp+8D0h+var_860], rax
 * jnz     loc_140BDCFAA
 * mov     r14d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140BDCE0D
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     [rsp+9D0h+var_968], rax
 * mov     r13, rax
 * test    rax, rax
 * jnz     short loc_140BDCD4E
 * mov     [rbp+8D0h+var_8C0], r15
 * jmp     loc_140BDCAC2
 * mov     ecx, [rbx+9D8h]
 * mov     eax, 2
 * test    al, cl
 * jnz     loc_140BDCE03
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140BDCD98
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rbx], r15
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r12
 * jnz     short loc_140BDCD89
 * test    eax, eax
 * jz      short loc_140BDCDAB
 * mov     ecx, 0FFFFFFFFh
 * mov     [rbx], r15b
 * add     rbx, r12
 * add     eax, ecx
 * jnz     short loc_140BDCDA1
 * mov     ebx, [r13+944h]
 * mov     [r13+944h], edx
 * cmp     edx, 3
 * jz      short loc_140BDCDED
 * test    dword ptr [r13+9D8h], 8000000h
 * jnz     short loc_140BDCDE4
 * test    edx, edx
 * jz      short loc_140BDCDE4
 * mov     rax, [r13+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140BDCDFC
 * mov     rax, [r13+108h]
 * jmp     short loc_140BDCDF4
 * mov     rax, [r13+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r13+944h], ebx
 * and     dword ptr [r13+9D8h], 0FFFFFFFDh
 * jmp     short loc_140BDCE1B
 * mov     r13, rbx
 * mov     [rsp+9D0h+var_968], rbx
 * mov     [rbx+804h], eax
 * add     [r13+82Ch], r12d
 * mov     ecx, 30h ; '0'
 * add     r14, r13
 * mov     [rbp+8D0h+var_708], r14
 * mov     rax, r14
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r15
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r12
 * jnz     short loc_140BDCE37
 * test    ecx, ecx
 * jz      short loc_140BDCE59
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r15b
 * add     rax, r12
 * add     ecx, edx
 * jnz     short loc_140BDCE4F
 * mov     r12, [rbp+8D0h+var_920]
 * mov     r15d, dword ptr [rbp+8D0h+arg_8]
 * mov     r9, r12
 * mov     dword ptr [r14], 0Dh
 * mov     [r14+8], r12
 * mov     [r14+10h], r15d
 * add     [r13+848h], r15d
 * lea     rcx, [r12+r15]
 * mov     r10d, [r13+834h]
 * mov     rbx, [r13+838h]
 * cmp     r12, rcx
 * jnb     short loc_140BDCEA7
 * mov     rax, r12
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BDCE9C
 * mov     r11d, r15d
 * mov     r8, rbx
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140BDCF2F
 * mov     esi, 1
 * mov     rdi, 7010008004002001h
 * mov     r15d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rsi
 * jnz     short loc_140BDCED0
 * mov     rcx, r9
 * sub     rcx, r12
 * xor     rcx, rbx
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+8D0h+var_570], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, esi
 * add     r11d, r15d
 * jnz     short loc_140BDCECB
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r15d, dword ptr [rbp+8D0h+arg_8]
 * mov     edx, r15d
 * mov     ebx, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140BDCF5A
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, rbx
 * jnz     short loc_140BDCF45
 * test    edx, edx
 * jz      short loc_140BDCF7C
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, rbx
 * rol     r8, cl
 * add     edx, esi
 * jnz     short loc_140BDCF63
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rax, r8
 * jmp     short loc_140BDCF84
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BDCF81
 * btr     r8d, 1Fh
 * mov     [r14+14h], r8d
 * mov     rax, [rbp+8D0h+var_708]
 * mov     [rbp+8D0h+var_860], rax
 * add     [r13+848h], r15d
 * jmp     short loc_140BDCFC3
 * mov     r15d, dword ptr [rbp+8D0h+arg_8]
 * mov     r13, rbx
 * mov     r12, [rbp+8D0h+var_920]
 * mov     [rsp+9D0h+var_968], rbx
 * mov     dword ptr [rax], 0Dh
 * test    dword ptr [r13+9D8h], 20000000h
 * jz      short loc_140BDCFEB
 * test    r15d, r15d
 * jz      short loc_140BDCFEB
 * mov     r9, [rbp+8D0h+var_860]
 * mov     r8d, r15d
 * add     r9, 1Ch
 * mov     rdx, r12
 * mov     rcx, r13
 * call    sub_14051A56C
 * mov     rax, [rbp+8D0h+var_860]
 * xor     r15d, r15d
 * mov     [rbp+8D0h+var_8C0], r13
 * mov     [rax+18h], r15d
 * lea     r12d, [r15+1]
 * mov     rax, [rbp+8D0h+var_860]
 * or      [rax+18h], r12d
 * test    r13, r13
 * jz      loc_140BDCAC2
 * mov     rbx, [rbp+8D0h+var_8B0]
 * mov     [rbp+8D0h+var_8B8], r13
 * mov     dword ptr [rbx+90h], 23h ; '#'
 * cmp     dword ptr [rbx+0A0h], 94h
 * jb      loc_140BDD1C9
 * mov     r15, [rbp+8D0h+var_910]
 * mov     rax, [r13+208h]
 * mov     rcx, r15
 * mov     r14, [rbx+98h]
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140BDD05B
 * mov     [rbp+8D0h+var_8C0], rcx
 * jmp     loc_140BDCAC2
 * mov     r8d, [rax+50h]
 * mov     edx, [rbx+0B8h]
 * add     r8, r15
 * or      edx, 2
 * mov     [rbx+0B8h], edx
 * mov     ecx, edx
 * mov     rax, [r14+70h]
 * cmp     rax, r15
 * jb      short loc_140BDD094
 * cmp     rax, r8
 * jnb     short loc_140BDD094
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [rbx+0A8h], rax
 * mov     [rbx+0B8h], ecx
 * mov     rax, [r14+78h]
 * mov     r14, [rbp+8D0h+var_910]
 * cmp     rax, r14
 * jb      short loc_140BDD0B9
 * cmp     rax, r8
 * jnb     short loc_140BDD0B9
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [rbx+0B0h], rax
 * mov     [rbx+0B8h], ecx
 * xor     r15d, r15d
 * bt      dword ptr [r13+9D8h], 15h
 * mov     [rbp+8D0h+var_8B8], r13
 * jnb     loc_140BDE4AA
 * mov     rax, [r13+208h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * mov     [rbp+8D0h+var_950], rax
 * mov     r15, rax
 * test    rax, rax
 * jz      loc_140BDC77A
 * movzx   r10d, word ptr [r15+6]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mov     ecx, dword ptr [rsp+9D0h+var_960]
 * mul     rcx
 * mov     word ptr [rbp+8D0h+arg_8], r10w
 * mov     r9, rdx
 * shr     r9, 3
 * mov     [rbp+8D0h+var_940], r9
 * test    r10w, r10w
 * jnz     loc_140BDD248
 * mov     ecx, [r13+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140BE8507
 * xor     r15d, r15d
 * cmp     [r13+918h], r15d
 * jnz     loc_140BDC77A
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r13
 * mov     [r13+920h], rax
 * mov     [r13+928h], r15
 * mov     qword ptr [r13+930h], 10Fh
 * mov     [r13+938h], r14
 * mov     [r13+918h], r12d
 * bt      ecx, 1Dh
 * jb      loc_140BDC77A
 * bt      dword ptr [r13+9DCh], 15h
 * jnb     loc_140BDC77A
 * test    r12b, cl
 * jz      loc_140BDC77A
 * mov     ecx, [r13+0A74h]
 * mov     eax, [r13+804h]
 * mov     r10, [r13+838h]
 * sub     eax, ecx
 * mov     r8, [r13+0A78h]
 * lea     rdx, [rcx+r13]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDD1F3
 * mov     r14, [rbp+8D0h+var_910]
 * jmp     loc_140BDD0BC
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDD1D2
 * btr     dword ptr [r13+9DCh], 15h
 * cmp     r8, [r13+0A80h]
 * jz      loc_140BDC77A
 * mov     rax, [r13+588h]
 * mov     ecx, [r13+804h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * mov     rdx, [r13+0A80h]
 * cmp     [r13+918h], r15d
 * jnz     short loc_140BDD240
 * mov     rax, [r13+588h]
 * xor     rdx, r8
 * mov     [rax+18h], rdx
 * mov     rcx, r13
 * jmp     loc_140BDC76D
 * mov     rdx, [rbp+8D0h+var_930]
 * movzx   r12d, word ptr [r15+14h]
 * mov     r13, rdx
 * mov     eax, r9d
 * add     r12, 18h
 * add     r12, r15
 * mov     [rsp+9D0h+var_978], r12
 * lea     rcx, [rax+rax*2]
 * lea     rax, [rdx+rcx*4]
 * mov     ecx, r11d
 * mov     [rbp+8D0h+var_908], rax
 * mov     rax, [rsp+9D0h+var_968]
 * mov     [rsp+9D0h+var_958], ecx
 * mov     rbx, rax
 * test    r10w, r10w
 * jz      loc_140BDD828
 * mov     r11, [rbp+8D0h+var_908]
 * mov     r8, r12
 * mov     [rbp+8D0h+var_920], r12
 * xor     r15d, r15d
 * mov     edx, [r8+10h]
 * mov     eax, [r8+8]
 * cmp     edx, eax
 * mov     r9d, [r8+0Ch]
 * cmovbe  edx, eax
 * mov     [rbp+8D0h+var_928], r9d
 * add     edx, r9d
 * mov     [rbp+8D0h+var_938], edx
 * test    ecx, ecx
 * jz      short loc_140BDD2CB
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     edx, [r12+rax*8+0Ch]
 * jb      loc_140BDD643
 * mov     ecx, [rsp+9D0h+var_958]
 * cmp     r13, r11
 * jz      loc_140BDD614
 * mov     ecx, [r13+0]
 * mov     eax, [r13+4]
 * cmp     ecx, edx
 * jnb     loc_140BDD5FF
 * cmp     eax, r9d
 * jbe     loc_140BDD5FF
 * cmp     ecx, r9d
 * jb      loc_140BDD75A
 * cmp     eax, edx
 * ja      loc_140BDD75A
 * mov     eax, [r13+8]
 * mov     ecx, 1
 * mov     [rbp+8D0h+var_568], r13
 * test    cl, al
 * jnz     short loc_140BDD31D
 * test    byte ptr [rax+r14], 20h
 * jz      loc_140BDD5F1
 * mov     eax, [r8+8]
 * mov     rcx, r13
 * mov     r14d, [r8+10h]
 * cmp     r14d, eax
 * mov     r12d, [r8+0Ch]
 * mov     rdx, [rbp+8D0h+var_910]
 * cmovbe  r14d, eax
 * mov     rax, [rbx+418h]
 * add     r14d, r12d
 * call    KeGuardDispatchICall
 * mov     r15, rax
 * cmp     [rax], r12d
 * jb      short loc_140BDD358
 * cmp     [rax+4], r14d
 * jbe     loc_140BDD486
 * mov     r8, [rbp+8D0h+var_910]; BugCheckParameter2
 * mov     ecx, 80000000h
 * sub     eax, r8d
 * or      eax, ecx
 * mov     rcx, rbx
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140BE8583
 * xor     r11d, r11d
 * cmp     [rbx+918h], r11d
 * jnz     loc_140BDD486
 * mov     rax, 0A3A03F5891C8B4E8h
 * lea     edx, [r11+1]
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * mov     [rbx+928h], r11
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r8
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140BDD486
 * test    dword ptr [rbx+9DCh], 200000h
 * jz      loc_140BDD486
 * test    dl, cl
 * jz      loc_140BDD486
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rcx+rbx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDD42F
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDD40E
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140BDD486
 * mov     ecx, [rbx+804h]
 * mov     rax, [rbx+588h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], r11d
 * jnz     short loc_140BDD476
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BED384
 * mov     r8d, [r15]
 * mov     rcx, r15
 * add     r8, [rbp+8D0h+var_910]
 * mov     rax, [rbx+420h]
 * mov     rdx, [rbp+8D0h+var_910]
 * call    KeGuardDispatchICall
 * cmp     [rax], r12d
 * jb      short loc_140BDD4AF
 * cmp     [rax+4], r14d
 * jbe     loc_140BDD5DF
 * mov     r14, [rbp+8D0h+var_910]
 * mov     ecx, 80000000h
 * sub     eax, r14d
 * or      eax, ecx
 * mov     rcx, rbx
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140BE855A
 * xor     r15d, r15d
 * cmp     [rbx+918h], r15d
 * jnz     loc_140BDD5E6
 * mov     rax, 0A3A03F5891C8B4E8h
 * lea     edx, [r15+1]
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * mov     [rbx+928h], r15
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r14
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140BDD5E6
 * test    dword ptr [rbx+9DCh], 200000h
 * jz      loc_140BDD5E6
 * test    dl, cl
 * jz      loc_140BDD5E6
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rcx+rbx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDD586
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDD565
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140BDD5E6
 * mov     ecx, [rbx+804h]
 * mov     rax, [rbx+588h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], r15d
 * jnz     short loc_140BDD5CD
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BED384
 * jmp     short loc_140BDD5E6
 * mov     r14, [rbp+8D0h+var_910]
 * xor     r15d, r15d
 * mov     edx, [rbp+8D0h+var_938]
 * mov     r8, [rbp+8D0h+var_920]
 * mov     r9d, [rbp+8D0h+var_928]
 * add     r13, 0Ch
 * cmp     r13, [rbp+8D0h+var_908]
 * jnz     loc_140BDD2D4
 * mov     ecx, [rsp+9D0h+var_958]
 * movzx   r10d, word ptr [rbp+8D0h+arg_8]
 * mov     r12, [rsp+9D0h+var_978]
 * mov     r11, [rbp+8D0h+var_908]
 * add     r8, 28h ; '('
 * movzx   eax, r10w
 * mov     edx, 1
 * mov     [rbp+8D0h+var_920], r8
 * add     ecx, edx
 * mov     [rsp+9D0h+var_958], ecx
 * cmp     ecx, eax
 * jb      loc_140BDD296
 * mov     r9, [rbp+8D0h+var_940]
 * xor     r11d, r11d
 * mov     r15, [rbp+8D0h+var_950]
 * jmp     loc_140BDD82D
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140BE852F
 * cmp     [rbx+918h], r15d
 * jnz     loc_140BDC77A
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * mov     [rbx+928h], r15
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r14
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140BDC77A
 * test    dword ptr [rbx+9DCh], 200000h
 * jz      loc_140BDC77A
 * test    dl, cl
 * jz      loc_140BDC77A
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rcx+rbx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDD707
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDD6E6
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140BDC77A
 * mov     ecx, [rbx+804h]
 * mov     rax, [rbx+588h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], r15d
 * jnz     short loc_140BDD752
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * mov     rcx, rbx
 * jmp     loc_140BDC76D
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140BE85A9
 * cmp     [rbx+918h], r15d
 * jnz     loc_140BDC77A
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * mov     [rbx+928h], r15
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r14
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140BDC77A
 * test    dword ptr [rbx+9DCh], 200000h
 * jz      loc_140BDC77A
 * test    dl, cl
 * jz      loc_140BDC77A
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rcx+rbx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDD81E
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDD7FD
 * jmp     loc_140BDD70C
 * mov     edx, 1
 * cmp     r13, [rbp+8D0h+var_908]
 * jz      loc_140BDD903
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140BE85D4
 * xor     r15d, r15d
 * cmp     [rbx+918h], r15d
 * jnz     loc_140BDC77A
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * mov     [rbx+928h], r15
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r14
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140BDC77A
 * test    dword ptr [rbx+9DCh], 200000h
 * jz      loc_140BDC77A
 * test    dl, cl
 * jz      loc_140BDC77A
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rcx+rbx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDD8F9
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDD8D8
 * jmp     loc_140BDD70C
 * test    r9d, r9d
 * jz      short loc_140BDD911
 * lea     edx, [r9+6]
 * and     edx, 0FFFFFFF8h
 * jmp     short loc_140BDD914
 * mov     edx, r11d
 * mov     r14d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * movzx   eax, r10w
 * lea     ecx, [rax+rax*2]
 * lea     eax, [rdx+rcx*8]
 * lea     ecx, [r14+30h]
 * add     ecx, eax
 * cmp     ecx, [rbx+0A64h]
 * jbe     loc_140BDDA28
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * xor     r11d, r11d
 * mov     r13, rax
 * test    rax, rax
 * jz      loc_140BDCAC2
 * mov     ecx, [rbx+9D8h]
 * lea     eax, [r11+2]
 * test    al, cl
 * jnz     loc_140BDDA12
 * mov     eax, [rbx+804h]
 * lea     r9d, [r11+1]
 * mov     r8, [rbx+7E8h]
 * and     ecx, 10000000h
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140BDD9A4
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r9
 * jnz     short loc_140BDD995
 * test    eax, eax
 * jz      short loc_140BDD9B7
 * mov     ecx, 0FFFFFFFFh
 * mov     [rbx], r11b
 * add     rbx, r9
 * add     eax, ecx
 * jnz     short loc_140BDD9AD
 * mov     ebx, [r13+944h]
 * mov     [r13+944h], edx
 * cmp     edx, 3
 * jz      short loc_140BDD9F9
 * test    dword ptr [r13+9D8h], 8000000h
 * jnz     short loc_140BDD9F0
 * test    edx, edx
 * jz      short loc_140BDD9F0
 * mov     rax, [r13+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140BDDA08
 * mov     rax, [r13+108h]
 * jmp     short loc_140BDDA00
 * mov     rax, [r13+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r13+944h], ebx
 * xor     r11d, r11d
 * and     dword ptr [r13+9D8h], 0FFFFFFFDh
 * mov     r9, [rbp+8D0h+var_940]
 * movzx   r10d, word ptr [rbp+8D0h+arg_8]
 * jmp     short loc_140BDDA31
 * mov     r13, rbx
 * mov     [rbx+804h], ecx
 * mov     eax, 1
 * lea     rdx, [r14+r13]
 * add     [r13+82Ch], eax
 * mov     [rbp+8D0h+var_6D0], rdx
 * lea     ecx, [rax+2Fh]
 * mov     rax, rdx
 * lea     r8d, [rcx-2Ah]
 * lea     r14d, [rcx-2Fh]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     r8, r14
 * jnz     short loc_140BDDA56
 * test    ecx, ecx
 * jz      short loc_140BDDA7A
 * mov     r8d, 0FFFFFFFFh
 * mov     [rax], r11b
 * add     rax, r14
 * add     ecx, r8d
 * jnz     short loc_140BDDA6F
 * mov     rbx, [rbp+8D0h+var_930]
 * mov     dword ptr [rdx], 1Eh
 * mov     [rdx+8], rbx
 * mov     [rdx+10h], r11d
 * mov     rcx, [r13+838h]
 * mov     rax, rcx
 * jmp     short loc_140BDDA9A
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BDDA98
 * mov     rax, [rbp+8D0h+var_910]
 * btr     ecx, 1Fh
 * mov     [rdx+14h], ecx
 * mov     rcx, [rbp+8D0h+var_6D0]
 * mov     [rbp+8D0h+var_858], rcx
 * mov     [rbp+8D0h+var_8C0], r13
 * mov     [rcx+18h], rax
 * mov     ecx, [r15+50h]
 * xor     r15d, r15d
 * mov     rax, [rbp+8D0h+var_858]
 * mov     [rax+20h], ecx
 * mov     rax, [rbp+8D0h+var_858]
 * mov     ecx, dword ptr [rsp+9D0h+var_960]
 * mov     [rax+24h], ecx
 * mov     rax, [rbp+8D0h+var_858]
 * mov     [rax+28h], r10w
 * mov     rcx, [rbp+8D0h+var_858]
 * lea     rdx, [rcx+30h]
 * mov     [rbp+8D0h+var_940], rdx
 * test    r9d, r9d
 * jz      short loc_140BDDB05
 * lea     r11d, [r9-1]
 * add     r11, 7
 * and     r11, 0FFFFFFFFFFFFFFF8h
 * add     r11, rdx
 * jmp     short loc_140BDDB08
 * mov     r11, rdx
 * movzx   eax, word ptr [rcx+28h]
 * mov     [rbp+8D0h+var_920], r11
 * lea     rcx, [rax+rax*2]
 * lea     r8, [r11+rcx*8]
 * mov     [rbp+8D0h+var_950], r8
 * lea     rax, [rbx+0Ch]
 * test    r9d, r9d
 * jnz     short loc_140BDDB29
 * mov     rax, [rbp+8D0h+var_908]
 * mov     [rsp+9D0h+var_968], rax
 * cmp     r15w, r10w
 * jnb     short loc_140BDDB68
 * mov     esi, 2
 * movzx   edx, r10w
 * lea     rax, [r11+8]
 * lea     r10d, [rsi+0Ah]
 * mov     rcx, rsi
 * mov     [rax-8], r15d
 * mov     [rax-4], r15d
 * mov     dword ptr [rax], 80000000h
 * add     rax, r10
 * sub     rcx, r14
 * jnz     short loc_140BDDB48
 * sub     rdx, r14
 * jnz     short loc_140BDDB45
 * mov     rsi, [rsp+9D0h+var_970]
 * cmp     r11, r8
 * jz      loc_140BDE4AA
 * test    dword ptr [r12+24h], 2000000h
 * mov     [rbp+8D0h+var_938], r15d
 * jnz     short loc_140BDDBC2
 * mov     ecx, [r12]
 * lea     rax, [r12+4]
 * cmp     ecx, 54494E49h
 * jnz     short loc_140BDDB99
 * cmp     dword ptr [rax], 4742444Bh
 * jz      short loc_140BDDBC2
 * cmp     ecx, 45474150h
 * jnz     short loc_140BDDBCE
 * movzx   ecx, word ptr [rax]
 * mov     eax, 7877h
 * cmp     cx, ax
 * jz      short loc_140BDDBC2
 * mov     eax, 7277h
 * cmp     cx, ax
 * jz      short loc_140BDDBC2
 * mov     eax, 7777h
 * cmp     cx, ax
 * jnz     short loc_140BDDBE0
 * mov     r15d, r14d
 * mov     [rbp+8D0h+var_938], r14d
 * jmp     loc_140BDDCB5
 * cmp     ecx, 41525245h
 * jnz     short loc_140BDDBE0
 * mov     ecx, 4154h
 * cmp     [rax], cx
 * jz      short loc_140BDDBC2
 * mov     r9, [r13+958h]
 * mov     r10d, 7
 * mov     r11, [r13+960h]
 * mov     rdx, r12
 * mov     rbx, [r13+968h]
 * mov     r8, [r13+950h]
 * mov     cl, [rdx]
 * add     rdx, r14
 * mov     al, [r8]
 * add     r8, r14
 * cmp     cl, al
 * jnz     short loc_140BDDC23
 * mov     eax, 0FFFFFFFFh
 * add     r10d, eax
 * jnz     short loc_140BDDC05
 * jmp     loc_140BDDCA6
 * mov     edx, 8
 * mov     r8, r12
 * mov     rcx, [r8]
 * add     r8, 8
 * mov     rax, [r9]
 * add     r9, 8
 * cmp     rcx, rax
 * jnz     short loc_140BDDC65
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140BDDC2B
 * test    edx, edx
 * jz      short loc_140BDDCA6
 * mov     cl, [r8]
 * add     r8, r14
 * mov     al, [r9]
 * add     r9, r14
 * cmp     cl, al
 * jnz     short loc_140BDDC65
 * mov     eax, 0FFFFFFFFh
 * add     edx, eax
 * jnz     short loc_140BDDC4A
 * jmp     short loc_140BDDCA6
 * mov     r8d, 4
 * mov     rdx, r12
 * mov     r9d, 0FFFFFFFFh
 * mov     cl, [rdx]
 * add     rdx, r14
 * mov     al, [r11]
 * add     r11, r14
 * cmp     cl, al
 * jnz     short loc_140BDDC8A
 * add     r8d, r9d
 * jnz     short loc_140BDDC74
 * jmp     short loc_140BDDCA6
 * mov     r8d, 6
 * mov     rdx, r12
 * mov     cl, [rdx]
 * add     rdx, r14
 * mov     al, [rbx]
 * add     rbx, r14
 * cmp     cl, al
 * jnz     short loc_140BDDCAD
 * add     r8d, r9d
 * jnz     short loc_140BDDC93
 * mov     r15d, r14d
 * mov     [rbp+8D0h+var_938], r14d
 * mov     rbx, [rbp+8D0h+var_930]
 * mov     r11, [rbp+8D0h+var_920]
 * mov     ecx, [r12+24h]
 * xor     r10d, r10d
 * test    ecx, ecx
 * jns     short loc_140BDDCCA
 * mov     r15d, r14d
 * mov     [rbp+8D0h+var_938], r14d
 * jmp     short loc_140BDDCCF
 * test    r15d, r15d
 * jz      short loc_140BDDCF7
 * cmp     dword ptr [r12], 54494E49h
 * jnz     short loc_140BDDCF7
 * cmp     dword ptr [r12+4], 4742444Bh
 * jnz     short loc_140BDDCF7
 * test    dword ptr [r13+9DCh], 2000h
 * cmovnz  r15d, r10d
 * mov     [rbp+8D0h+var_938], r15d
 * test    dword ptr [r13+9DCh], 4000h
 * mov     r9, [rbp+8D0h+var_910]
 * jz      short loc_140BDDD27
 * bt      ecx, 1Dh
 * jnb     short loc_140BDDD27
 * cmp     r9, [r13+5E0h]
 * jz      short loc_140BDDD20
 * cmp     r9, [r13+5E8h]
 * jnz     short loc_140BDDD27
 * mov     r15d, r14d
 * mov     [rbp+8D0h+var_938], r14d
 * mov     edx, [r12+0Ch]
 * mov     r14d, [r12+10h]
 * mov     eax, [r12+8]
 * cmp     r14d, eax
 * mov     r8, [rbp+8D0h+var_908]
 * cmovbe  r14d, eax
 * mov     dword ptr [rsp+9D0h+var_960], edx
 * add     r14d, edx
 * mov     dword ptr [rbp+8D0h+arg_8], edx
 * mov     [rsp+9D0h+var_958], r14d
 * cmp     rbx, r8
 * jz      loc_140BDDF1B
 * mov     eax, [rbx]
 * mov     ecx, [rbx+4]
 * mov     r12d, ecx
 * cmp     eax, edx
 * jbe     loc_140BDDF21
 * mov     dword ptr [rbp+8D0h+arg_8], edx
 * cmp     ecx, r14d
 * ja      loc_140BDDF40
 * mov     dword ptr [rbp+8D0h+arg_8], edx
 * test    r15d, r15d
 * jnz     loc_140BDDF56
 * mov     [r11], edx
 * lea     rbx, [r9+rdx]
 * mov     [r11+4], eax
 * lea     rdx, [rbp+8D0h+var_7E0]
 * mov     r9d, eax
 * mov     dword ptr [rbp+8D0h+arg_8], eax
 * sub     r9d, [r11]
 * lea     r8, [rbp+8D0h+var_6C8]
 * mov     r11d, r9d
 * add     r11, rbx
 * mov     rcx, [r8]
 * mov     eax, [rdx]
 * add     rax, rcx
 * cmp     rbx, rax
 * jnb     short loc_140BDDDCB
 * cmp     r11, rcx
 * ja      loc_140BDDF2D
 * inc     r10d
 * add     r8, 8
 * add     rdx, 4
 * cmp     r10d, 6
 * jb      short loc_140BDDDB5
 * add     [r13+848h], r9d
 * mov     r11, rbx
 * mov     r15d, [r13+834h]
 * mov     rax, rbx
 * mov     r14, [r13+838h]
 * mov     ecx, r9d
 * add     rcx, rbx
 * cmp     rbx, rcx
 * jnb     short loc_140BDDE12
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BDDE07
 * mov     r10d, r9d
 * mov     r8, r14
 * shr     r10d, 7
 * mov     edx, 1
 * test    r10d, r10d
 * jz      short loc_140BDDE96
 * mov     esi, 0FFFFFFFFh
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r11]
 * mov     ecx, r15d
 * rol     r8, cl
 * xor     r8, [r11+8]
 * add     r11, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140BDDE3A
 * mov     rcx, r11
 * sub     rcx, rbx
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     eax, edx
 * mov     [rbp+8D0h+var_560], rdx
 * xor     r15d, eax
 * mov     edx, 1
 * and     r15d, 3Fh
 * cmovz   r15d, edx
 * add     r10d, esi
 * jnz     short loc_140BDDE35
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140BDDEBD
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r11]
 * mov     ecx, r15d
 * rol     r8, cl
 * add     r11, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140BDDEA7
 * xor     r10d, r10d
 * test    r9d, r9d
 * jz      short loc_140BDDEE4
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r11]
 * mov     ecx, r15d
 * xor     r8, rax
 * add     r11, rdx
 * rol     r8, cl
 * add     r9d, esi
 * jnz     short loc_140BDDECA
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rax, r8
 * jmp     short loc_140BDDEEC
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BDDEE9
 * mov     rcx, [rbp+8D0h+var_920]
 * btr     r8d, 1Fh
 * mov     r14d, [rsp+9D0h+var_958]
 * mov     r15d, [rbp+8D0h+var_938]
 * mov     rbx, [rbp+8D0h+var_930]
 * mov     [rcx+8], r8d
 * mov     ecx, dword ptr [rbp+8D0h+arg_8]
 * mov     r8, [rbp+8D0h+var_908]
 * jmp     short loc_140BDDF42
 * mov     eax, r10d
 * mov     r12d, r10d
 * mov     ecx, edx
 * cmp     eax, edx
 * jb      loc_140BDE298
 * jmp     short loc_140BDDF42
 * mov     ecx, dword ptr [rbp+8D0h+arg_8]
 * xor     r10d, r10d
 * mov     r8, [rbp+8D0h+var_908]
 * mov     rbx, [rbp+8D0h+var_930]
 * jmp     short loc_140BDDF42
 * mov     ecx, edx
 * cmp     r12d, r14d
 * ja      loc_140BDE298
 * cmp     rbx, r8
 * jz      loc_140BDE298
 * jmp     short loc_140BDDF58
 * mov     ecx, edx
 * mov     rax, [rsp+9D0h+var_968]
 * cmp     rax, r8
 * jz      loc_140BDE298
 * mov     r12d, [rax+4]
 * cmp     r12d, r14d
 * ja      loc_140BDE298
 * mov     ecx, 0Ch
 * cmp     rax, r8
 * jz      loc_140BDE292
 * test    r15d, r15d
 * jz      short loc_140BDDF8E
 * mov     r8b, 80h
 * jmp     loc_140BDE25D
 * mov     r15d, [rax]
 * mov     r14d, [rbx+4]
 * mov     dword ptr [rbp+8D0h+arg_8], r15d
 * cmp     r15d, r14d
 * jnb     loc_140BDE0D0
 * mov     ecx, [r13+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140BE85FF
 * cmp     [r13+918h], r10d
 * jnz     loc_140BDE0D0
 * mov     rdx, [rbp+8D0h+var_910]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r13
 * mov     [r13+920h], rax
 * mov     [r13+928h], r10
 * mov     qword ptr [r13+930h], 10Fh
 * mov     [r13+938h], rdx
 * mov     edx, 1
 * mov     [r13+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140BDE0D0
 * test    dword ptr [r13+9DCh], 200000h
 * jz      loc_140BDE0D0
 * test    dl, cl
 * jz      loc_140BDE0D0
 * mov     ecx, [r13+0A74h]
 * mov     eax, [r13+804h]
 * mov     r10, [r13+838h]
 * sub     eax, ecx
 * mov     r8, [r13+0A78h]
 * lea     rdx, [rcx+r13]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDE072
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDE051
 * btr     dword ptr [r13+9DCh], 15h
 * cmp     r8, [r13+0A80h]
 * jz      short loc_140BDE0CD
 * mov     rax, [r13+588h]
 * mov     ecx, [r13+804h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r13+0A80h]
 * cmp     [r13+918h], eax
 * jnz     short loc_140BDE0BD
 * mov     rax, [r13+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r13
 * call    sub_140BED384
 * xor     r10d, r10d
 * mov     r9d, r15d
 * lea     rdx, [rbp+8D0h+var_7E0]
 * sub     r9d, r14d
 * lea     r8, [rbp+8D0h+var_6C8]
 * mov     rbx, r14
 * mov     r11d, r9d
 * add     rbx, [rbp+8D0h+var_910]
 * add     r11, rbx
 * mov     rcx, [r8]
 * mov     eax, [rdx]
 * add     rax, rcx
 * cmp     rbx, rax
 * jnb     short loc_140BDE107
 * cmp     r11, rcx
 * ja      loc_140BDE245
 * mov     eax, 4
 * inc     r10d
 * add     rdx, rax
 * add     r8, 8
 * cmp     r10d, 6
 * jb      short loc_140BDE0F1
 * cmp     r9d, eax
 * jb      loc_140BDE245
 * add     [r13+848h], r9d
 * mov     r11, rbx
 * mov     r14d, [r13+834h]
 * mov     rax, rbx
 * mov     r15, [r13+838h]
 * mov     ecx, r9d
 * add     rcx, rbx
 * cmp     rbx, rcx
 * jnb     short loc_140BDE15B
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BDE150
 * mov     r10d, r9d
 * mov     r8, r15
 * shr     r10d, 7
 * mov     edx, 1
 * test    r10d, r10d
 * jz      short loc_140BDE1E0
 * mov     esi, 0FFFFFFFFh
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r11]
 * mov     ecx, r14d
 * rol     r8, cl
 * xor     r8, [r11+8]
 * add     r11, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140BDE183
 * mov     rcx, r11
 * sub     rcx, rbx
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r14d, eax
 * mov     [rbp+8D0h+var_558], rdx
 * xor     r14d, edx
 * mov     edx, 1
 * and     r14d, 3Fh
 * cmovz   r14d, edx
 * add     r10d, esi
 * jnz     short loc_140BDE17E
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140BDE207
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r11]
 * mov     ecx, r14d
 * rol     r8, cl
 * add     r11, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140BDE1F1
 * xor     r10d, r10d
 * test    r9d, r9d
 * jz      short loc_140BDE22E
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r11]
 * mov     ecx, r14d
 * xor     r8, rax
 * add     r11, rdx
 * rol     r8, cl
 * add     r9d, esi
 * jnz     short loc_140BDE214
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rax, r8
 * jmp     short loc_140BDE236
 * xor     r8b, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140BDE233
 * and     r8b, 7Fh
 * jmp     short loc_140BDE24B
 * xor     r10d, r10d
 * mov     r8b, 80h
 * mov     rbx, [rbp+8D0h+var_930]
 * mov     ecx, 0Ch
 * mov     r15d, [rbp+8D0h+var_938]
 * mov     r14d, [rsp+9D0h+var_958]
 * mov     rax, [rbp+8D0h+var_940]
 * add     rbx, rcx
 * inc     [rbp+8D0h+var_940]
 * mov     [rbp+8D0h+var_930], rbx
 * mov     [rax], r8b
 * mov     rax, [rsp+9D0h+var_968]
 * mov     r8, [rbp+8D0h+var_908]
 * add     rax, rcx
 * mov     [rsp+9D0h+var_968], rax
 * cmp     rax, r8
 * jz      short loc_140BDE289
 * mov     r12d, [rax+4]
 * cmp     r12d, r14d
 * jbe     loc_140BDDF78
 * mov     ecx, dword ptr [rbp+8D0h+arg_8]
 * test    r15d, r15d
 * jnz     loc_140BDE42D
 * cmp     ecx, r14d
 * jz      loc_140BDE42D
 * mov     rax, [rbp+8D0h+var_920]
 * lea     rdx, [rbp+8D0h+var_7E0]
 * mov     r9d, r14d
 * lea     r8, [rbp+8D0h+var_6C8]
 * mov     [rax+0Ch], ecx
 * mov     [rax+10h], r14d
 * mov     eax, [rax+0Ch]
 * sub     r9d, eax
 * mov     ebx, eax
 * add     rbx, [rbp+8D0h+var_910]
 * mov     r11d, r9d
 * add     r11, rbx
 * xor     r15d, r15d
 * mov     r10d, r15d
 * lea     r12d, [r15+1]
 * mov     rcx, [r8]
 * mov     eax, [rdx]
 * add     rax, rcx
 * cmp     rbx, rax
 * jnb     short loc_140BDE2F8
 * cmp     r11, rcx
 * ja      loc_140BDE427
 * add     r10d, r12d
 * add     r8, 8
 * add     rdx, 4
 * cmp     r10d, 6
 * jb      short loc_140BDE2E2
 * add     [r13+848h], r9d
 * mov     r10, rbx
 * mov     r14d, [r13+834h]
 * mov     rax, rbx
 * mov     r15, [r13+838h]
 * mov     ecx, r9d
 * add     rcx, rbx
 * cmp     rbx, rcx
 * jnb     short loc_140BDE33F
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BDE334
 * mov     r11d, r9d
 * mov     r8, r15
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140BDE3B5
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r14d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, r12
 * jnz     short loc_140BDE35D
 * mov     rcx, r10
 * sub     rcx, rbx
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r14d, eax
 * mov     [rbp+8D0h+var_550], rdx
 * xor     r14d, edx
 * mov     edx, 0FFFFFFFFh
 * and     r14d, 3Fh
 * cmovz   r14d, r12d
 * add     r11d, edx
 * jnz     short loc_140BDE358
 * mov     rsi, [rsp+9D0h+var_970]
 * jmp     short loc_140BDE3BA
 * mov     edx, 0FFFFFFFFh
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140BDE3E1
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r14d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140BDE3CB
 * xor     r15d, r15d
 * test    r9d, r9d
 * jz      short loc_140BDE3FE
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r14d
 * xor     r8, rax
 * add     r10, r12
 * rol     r8, cl
 * add     r9d, edx
 * jnz     short loc_140BDE3E9
 * mov     rax, r8
 * jmp     short loc_140BDE406
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BDE403
 * mov     r11, [rbp+8D0h+var_920]
 * btr     r8d, 1Fh
 * mov     r14d, [rsp+9D0h+var_958]
 * mov     rbx, [rbp+8D0h+var_930]
 * mov     [r11+14h], r8d
 * jmp     short loc_140BDE434
 * mov     rbx, [rbp+8D0h+var_930]
 * jmp     short loc_140BDE430
 * xor     r15d, r15d
 * mov     r11, [rbp+8D0h+var_920]
 * mov     rdx, [rbp+8D0h+var_908]
 * cmp     rbx, rdx
 * jz      short loc_140BDE480
 * mov     eax, [rbx]
 * mov     ecx, [rbx+4]
 * cmp     eax, dword ptr [rsp+9D0h+var_960]
 * jb      short loc_140BDE480
 * cmp     ecx, r14d
 * ja      short loc_140BDE480
 * mov     r8, [rsp+9D0h+var_968]
 * cmp     r8, rdx
 * jz      short loc_140BDE474
 * mov     rax, [rbp+8D0h+var_940]
 * mov     byte ptr [rax], 80h
 * inc     rax
 * mov     [rbp+8D0h+var_940], rax
 * mov     eax, 0Ch
 * add     r8, rax
 * mov     [rsp+9D0h+var_968], r8
 * jmp     short loc_140BDE479
 * mov     eax, 0Ch
 * add     rbx, rax
 * mov     [rbp+8D0h+var_930], rbx
 * mov     r12, [rsp+9D0h+var_978]
 * add     r11, 18h
 * add     r12, 28h ; '('
 * mov     [rbp+8D0h+var_920], r11
 * mov     r14d, 1
 * mov     [rsp+9D0h+var_978], r12
 * cmp     r11, [rbp+8D0h+var_950]
 * jnz     loc_140BDDB71
 * mov     r13, [rbp+8D0h+var_8C0]
 * mov     [rbp+8D0h+var_8B8], r13
 * mov     ecx, r15d
 * mov     rbx, [rbp+8D0h+var_900]
 * mov     rdx, [rsp+9D0h+var_980]
 * mov     r8d, 80000000h
 * sub     rdx, rsi
 * mov     rsi, [rbp+8D0h+var_8B8]
 * add     rdx, rsi
 * mov     [rsp+9D0h+var_970], rsi
 * mov     [rsp+9D0h+var_980], rdx
 * lea     eax, [rcx+r8]
 * test    r8d, eax
 * jnz     short loc_140BDE4E5
 * cmp     ecx, 0C000010Eh
 * jnz     short loc_140BDE4E9
 * mov     [rdx+28h], rbx
 * mov     r13d, [rbp+8D0h+var_948]
 * jmp     loc_140BDEBBF
 * xor     edi, edi
 * mov     [rbp+8D0h+var_948], r15d
 * mov     r14, r13
 * mov     r12d, edi
 * mov     r13d, edi
 * mov     [rbp+8D0h+var_888], edi
 * lea     r8, [rbp+8D0h+var_808]
 * mov     rax, [rsi+2F8h]
 * lea     rdx, [rbp+8D0h+var_888]
 * mov     ecx, r12d
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jz      loc_140BDE5B4
 * mov     rax, [rsi+2D8h]
 * mov     rcx, [rbp+8D0h+var_808]
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_140BDE58F
 * mov     rax, [rsi+2E0h]
 * inc     r15d
 * mov     rcx, rbx
 * mov     [rbp+8D0h+var_948], r15d
 * call    KeGuardDispatchICall
 * mov     r15, rax
 * lea     rdx, [rbp+8D0h+var_548]
 * mov     rax, [rsi+218h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      short loc_140BDE5D7
 * mov     rax, [rsi+2E8h]
 * mov     rdx, rbx
 * mov     rcx, [rbp+8D0h+var_808]
 * call    KeGuardDispatchICall
 * mov     r15d, [rbp+8D0h+var_948]
 * mov     rax, [rsi+2F8h]
 * lea     r8, [rbp+8D0h+var_808]
 * lea     rdx, [rbp+8D0h+var_888]
 * mov     ecx, r12d
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jnz     loc_140BDE526
 * lea     ebx, [rax+1]
 * mov     r15d, [rbp+8D0h+var_948]
 * add     r12d, ebx
 * add     r13, rbx
 * cmp     r12d, 3
 * jb      loc_140BDE501
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r13d, r15d
 * jmp     loc_140BDEBC4
 * test    dword ptr [rsi+9D8h], 20000000h
 * mov     ebx, 1
 * jz      short loc_140BDE630
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rbx+2Fh]
 * lea     r8d, [rbx+5]
 * mov     rax, [r14]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r14, 8
 * add     rcx, 8
 * sub     r8, rbx
 * jnz     short loc_140BDE5F6
 * test    edx, edx
 * jz      short loc_140BDE629
 * mov     esi, 0FFFFFFFFh
 * mov     al, [r14]
 * add     r14, rbx
 * mov     [rcx], al
 * add     rcx, rbx
 * add     edx, esi
 * jnz     short loc_140BDE615
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     r14, [rsi+0AC8h]
 * mov     [r14+18h], r15
 * mov     rax, [rsi+588h]
 * mov     [rax], r14
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r15
 * mov     dword ptr [rax+14h], 1000h
 * cmp     [rsi+918h], edi
 * jnz     loc_140BDE5B4
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r14
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r14]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r13
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BDE5B4
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BDE5B4
 * test    bl, cl
 * jz      loc_140BDE5B4
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDE717
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDE6F6
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140BDE5B4
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], edi
 * jnz     short loc_140BDE761
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     loc_140BDE5B4
 * mov     rbx, r13
 * mov     [rbp+8D0h+var_7A0], r15
 * mov     r13d, r15d
 * mov     r15, cr8
 * mov     [rbp+8D0h+arg_8], r15
 * mov     eax, 0Ch
 * mov     cr8, rax
 * mov     rax, [rsi+308h]
 * lea     rcx, [rbp+8D0h+var_7A0]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140BDE9A3
 * xor     edi, edi
 * lea     r15d, [rdi+1]
 * mov     rax, [rsi+218h]
 * lea     rdx, [rbp+8D0h+var_540]
 * mov     rcx, r14
 * add     r13d, r15d
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140BDE976
 * test    dword ptr [rsi+9D8h], 20000000h
 * jz      short loc_140BDE830
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rax+30h]
 * mov     r8, r12
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r8, r15
 * jnz     short loc_140BDE7F7
 * test    edx, edx
 * jz      short loc_140BDE829
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, r15
 * mov     [rcx], al
 * add     rcx, r15
 * add     edx, esi
 * jnz     short loc_140BDE816
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rbx, [rsi+0AC8h]
 * mov     [rbx+18h], r14
 * mov     rax, [rsi+588h]
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r14
 * mov     dword ptr [rax+14h], 1000h
 * cmp     [rsi+918h], edi
 * jnz     loc_140BDE976
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rbx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+930h], rax
 * mov     qword ptr [rsi+938h], 4
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BDE976
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BDE976
 * test    r15b, cl
 * jz      loc_140BDE976
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDE91D
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDE8FC
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BDE976
 * mov     rax, [rsi+588h]
 * mov     ecx, [rsi+804h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rax, [rsi+0A80h]
 * cmp     [rsi+918h], edi
 * jnz     short loc_140BDE966
 * mov     rcx, r8
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rax, [rsi+308h]
 * lea     rcx, [rbp+8D0h+var_7A0]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jnz     loc_140BDE7BC
 * mov     r15, [rbp+8D0h+arg_8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * movzx   eax, r15b
 * mov     cr8, rax
 * jmp     loc_140BDEBBF
 * mov     [rbp+8D0h+var_790], r15
 * lea     rcx, [rbp+8D0h+var_790]
 * mov     rax, [rsi+300h]
 * mov     rbx, r13
 * mov     r13d, r15d
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140BDEBBF
 * mov     edi, 1
 * mov     rax, [rsi+218h]
 * lea     rdx, [rbp+8D0h+var_538]
 * mov     rcx, r14
 * add     r13d, edi
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140BDEB99
 * test    dword ptr [rsi+9D8h], 20000000h
 * jz      short loc_140BDEA55
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rax+30h]
 * mov     r8, r12
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r8, rdi
 * jnz     short loc_140BDEA1C
 * test    edx, edx
 * jz      short loc_140BDEA4E
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, rdi
 * mov     [rcx], al
 * add     rcx, rdi
 * add     edx, esi
 * jnz     short loc_140BDEA3B
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rbx, [rsi+0AC8h]
 * mov     [rbx+18h], r14
 * mov     rax, [rsi+588h]
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r14
 * mov     dword ptr [rax+14h], 1000h
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BDEB99
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rbx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+930h], rax
 * mov     qword ptr [rsi+938h], 3
 * mov     [rsi+918h], edi
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BDEB99
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BDEB99
 * test    dil, cl
 * jz      loc_140BDEB99
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDEB42
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDEB21
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BDEB99
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BDEB89
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rax, [rsi+300h]
 * lea     rcx, [rbp+8D0h+var_790]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jnz     loc_140BDE9E1
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     ebx, 1
 * shl     r13d, 0Ch
 * xor     r15d, r15d
 * add     [rsi+848h], r13d
 * mov     eax, [rsi+848h]
 * add     [rsi+844h], ebx
 * cmp     eax, [rsi+84Ch]
 * jge     short loc_140BDEC05
 * mov     r13, [rsp+9D0h+var_980]
 * lea     r12d, [r15+6]
 * mov     r11d, 1000h
 * lea     r14d, [r15+5]
 * jmp     loc_140BDBBBD
 * mov     [rsi+844h], r15d
 * mov     [rsp+9D0h+var_970], rsi
 * jmp     loc_140BD8B5D
 * mov     edx, [r13+2Ch]
 * lea     rcx, [rbp+8D0h+var_2F8]
 * mov     rax, [rsi+1B0h]
 * mov     ebx, [r13+28h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1E0h]
 * lea     rdx, [rbp+8D0h+var_2E8]
 * lea     rcx, [rbp+8D0h+var_2F8]
 * call    KeGuardDispatchICall
 * test    ebx, ebx
 * mov     rbx, cr4
 * jnz     short loc_140BDEC4E
 * mov     rbx, cr0
 * mov     rax, [rsi+1A8h]
 * lea     rcx, [rbp+8D0h+var_2E8]
 * call    KeGuardDispatchICall
 * mov     r8, [r13+18h]
 * mov     rdx, [r13+20h]
 * and     r8, rbx
 * cmp     r8, rdx
 * jz      loc_140BD8D97
 * mov     ecx, [r13+2Ch]
 * mov     eax, [r13+28h]
 * shl     rcx, 20h
 * or      rcx, rax
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD8D97
 * mov     rax, [rsi+588h]
 * xor     rdx, r8
 * mov     [rax+18h], rdx
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD8D97
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     ebx, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE3398
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE3398
 * test    bl, cl
 * jz      loc_140BE3398
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDED66
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDED45
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140BE3398
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BDEDB1
 * xor     rcx, r8
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     loc_140BE3398
 * mov     r9, [r13+8]
 * mov     r8d, [rsi+844h]
 * mov     [rbp+8D0h+var_920], r9
 * lea     rax, [r8+r8*2]
 * lea     rcx, [r9+rax*4]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * lea     r11, [rcx+0Ch]
 * mov     [rbp+8D0h+arg_8], rcx
 * mov     ecx, [r13+24h]
 * mul     rcx
 * mov     [rsp+9D0h+var_968], r11
 * mov     r10, rdx
 * shr     r10, 3
 * mov     eax, r10d
 * mov     [rbp+8D0h+var_908], r10
 * lea     rcx, [rax+rax*2]
 * lea     rax, [r9+rcx*4]
 * mov     [rbp+8D0h+var_900], rax
 * lea     rax, [r13+30h]
 * lea     r12, [r8+rax]
 * mov     [rsp+9D0h+var_978], r12
 * lea     r9d, [r10-1]
 * test    r10d, r10d
 * jz      short loc_140BDEE3E
 * mov     edx, r9d
 * add     rdx, 7
 * and     rdx, 0FFFFFFFFFFFFFFF8h
 * add     rdx, rax
 * jmp     short loc_140BDEE41
 * mov     rdx, rax
 * movzx   eax, word ptr [r13+28h]
 * mov     [rbp+8D0h+var_940], rdx
 * lea     rcx, [rax+rax*2]
 * lea     rax, [rdx+rcx*8]
 * mov     [rbp+8D0h+var_930], rax
 * test    r10d, r10d
 * jz      loc_140BDF0E7
 * cmp     r8d, r9d
 * jnb     loc_140BDF0DA
 * mov     rdi, [rbp+8D0h+arg_8]
 * cmp     [r12], r15b
 * jl      loc_140BDF074
 * mov     eax, [rdi+4]
 * mov     r14d, [r11]
 * mov     r15d, eax
 * add     r15, [r13+18h]
 * sub     r14d, eax
 * add     [rsi+848h], r14d
 * mov     r9, r15
 * mov     r11d, [rsi+834h]
 * mov     rax, r15
 * mov     rbx, [rsi+838h]
 * mov     ecx, r14d
 * add     rcx, r15
 * mov     [rbp+8D0h+var_950], r15
 * cmp     r15, rcx
 * jnb     short loc_140BDEEC3
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BDEEB8
 * mov     r10d, r14d
 * mov     r8, rbx
 * shr     r10d, 7
 * mov     r13d, 1
 * test    r10d, r10d
 * jz      short loc_140BDEF42
 * mov     esi, 0FFFFFFFFh
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r13
 * jnz     short loc_140BDEEEC
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, rbx
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+8D0h+var_530], rdx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, r13d
 * add     r10d, esi
 * jnz     short loc_140BDEEE7
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     r12, [rsp+9D0h+var_978]
 * mov     edx, r14d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140BDEF68
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140BDEF53
 * xor     r10d, r10d
 * test    edx, edx
 * jz      short loc_140BDEF8F
 * mov     r12d, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, r13
 * rol     r8, cl
 * add     edx, r12d
 * jnz     short loc_140BDEF75
 * mov     r12, [rsp+9D0h+var_978]
 * mov     rax, r8
 * jmp     short loc_140BDEF97
 * xor     r8b, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140BDEF94
 * movzx   eax, byte ptr [r12]
 * movzx   r13d, r8b
 * and     eax, 7Fh
 * and     r13d, 7Fh
 * cmp     r13d, eax
 * jz      loc_140BDF057
 * mov     ecx, r14d
 * test    r14d, r14d
 * jz      loc_140BDF122
 * mov     eax, [rsi+9DCh]
 * mov     edx, 40h ; '@'
 * test    dl, al
 * jz      loc_140BDF122
 * mov     r14, cr8
 * mov     rbx, r15
 * lea     r12, [r15-1]
 * and     rbx, 0FFFFFFFFFFFFF000h
 * add     r12, rcx
 * or      r12, 0FFFh
 * lea     r15, [rbx-1]
 * mov     eax, 2
 * mov     cr8, rax
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140BDF02F
 * mov     eax, 1
 * cmp     r14b, al
 * ja      short loc_140BDF03A
 * movzx   eax, r14b
 * mov     cr8, rax
 * mov     al, [rbx]
 * jmp     short loc_140BDEFF8
 * xor     r10d, r10d
 * test    eax, eax
 * js      loc_140BDF111
 * mov     eax, 1000h
 * add     rbx, rax
 * add     r15, rax
 * cmp     r15, r12
 * jnz     short loc_140BDF001
 * movzx   eax, r14b
 * mov     cr8, rax
 * mov     r12, [rsp+9D0h+var_978]
 * mov     r13, [rsp+9D0h+var_980]
 * mov     ebx, 1
 * xor     r15d, r15d
 * mov     r11, [rsp+9D0h+var_968]
 * mov     ecx, 40h ; '@'
 * add     [rsi+848h], ecx
 * mov     eax, 0Ch
 * add     r12, rbx
 * add     r11, rax
 * mov     [rsp+9D0h+var_978], r12
 * add     rdi, rax
 * mov     [rsp+9D0h+var_968], r11
 * cmp     r11, [rbp+8D0h+var_900]
 * jnb     short loc_140BDF0A4
 * mov     eax, [rsi+84Ch]
 * cmp     [rsi+848h], eax
 * jl      loc_140BDEE6F
 * sub     rdi, [rbp+8D0h+var_920]
 * mov     rax, 2AAAAAAAAAAAAAABh
 * mov     r10, [rbp+8D0h+var_908]
 * imul    rdi
 * mov     rdi, 0FFFFFFFFB8797400h
 * sar     rdx, 1
 * mov     rax, rdx
 * shr     rax, 3Fh
 * add     rdx, rax
 * mov     [rsi+844h], edx
 * mov     r8d, edx
 * mov     rdx, [rbp+8D0h+var_940]
 * lea     eax, [r10-1]
 * cmp     r8d, eax
 * jb      loc_140BD8B5D
 * mov     eax, [rsi+84Ch]
 * cmp     [rsi+848h], eax
 * jge     loc_140BD8B5D
 * test    r10d, r10d
 * jz      loc_140BDF277
 * sub     r8d, r10d
 * add     r8d, ebx
 * lea     rcx, [r8+r8*2]
 * jmp     loc_140BDF27E
 * movzx   eax, r14b
 * mov     cr8, rax
 * mov     r15, [rbp+8D0h+var_950]
 * mov     r12, [rsp+9D0h+var_978]
 * movzx   eax, byte ptr [r12]
 * and     eax, 7Fh
 * cmp     [rsi+918h], r10d
 * jnz     loc_140BDF057
 * mov     ecx, r13d
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r10d
 * jnz     loc_140BDF057
 * mov     r13, [rsp+9D0h+var_980]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     ebx, 1
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r15
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BDF061
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BDF061
 * test    bl, cl
 * jz      loc_140BDF061
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDF214
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDF1F3
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140BDF061
 * mov     ecx, [rsi+804h]
 * xor     r15d, r15d
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BDF262
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     loc_140BDF064
 * mov     eax, r8d
 * lea     rcx, [rax+rax*2]
 * lea     rcx, [rdx+rcx*8]
 * mov     [rbp+8D0h+var_940], rcx
 * mov     rdi, [rsp+9D0h+var_980]
 * lea     r15, [rcx+8]
 * mov     eax, 2
 * mov     [rsp+9D0h+var_978], r15
 * xor     edx, edx
 * mov     [rsp+9D0h+var_968], rax
 * mov     r13d, eax
 * lea     eax, [rdx+0Ch]
 * cmp     [r15], edx
 * jl      loc_140BDF5FA
 * mov     eax, [r15-8]
 * mov     r14d, [r15-4]
 * mov     r12d, eax
 * add     r12, [rdi+18h]
 * sub     r14d, eax
 * add     [rsi+848h], r14d
 * mov     r8, r12
 * mov     r10d, [rsi+834h]
 * mov     rax, r12
 * mov     r11, [rsi+838h]
 * mov     ecx, r14d
 * add     rcx, r12
 * mov     [rbp+8D0h+var_950], r12
 * cmp     r12, rcx
 * jnb     short loc_140BDF2FC
 * mov     r9d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r9
 * cmp     rax, rcx
 * jb      short loc_140BDF2F1
 * mov     r9d, r14d
 * mov     rbx, r11
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140BDF37F
 * mov     esi, 0FFFFFFFFh
 * mov     r13d, 1
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140BDF325
 * mov     rcx, r8
 * sub     rcx, r12
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     eax, edx
 * mov     [rbp+8D0h+var_528], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r13d
 * add     r9d, esi
 * jnz     short loc_140BDF320
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     r15, [rsp+9D0h+var_978]
 * mov     r13, [rsp+9D0h+var_968]
 * mov     edx, r14d
 * mov     r9d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140BDF3AB
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r9
 * jnz     short loc_140BDF396
 * xor     r11d, r11d
 * test    edx, edx
 * jz      short loc_140BDF3D2
 * mov     r15d, 0FFFFFFFFh
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r9
 * rol     rbx, cl
 * add     edx, r15d
 * jnz     short loc_140BDF3B8
 * mov     r15, [rsp+9D0h+var_978]
 * mov     rax, rbx
 * jmp     short loc_140BDF3D9
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BDF3D7
 * mov     eax, [r15]
 * btr     ebx, 1Fh
 * btr     eax, 1Fh
 * cmp     ebx, eax
 * jz      loc_140BDF602
 * mov     ecx, r14d
 * test    r14d, r14d
 * jz      loc_140BDF4B7
 * mov     eax, [rsi+9DCh]
 * mov     edx, 40h ; '@'
 * test    dl, al
 * jz      loc_140BDF4B7
 * mov     r15, cr8
 * mov     r14, r12
 * lea     r13, [r12-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     r13, rcx
 * or      r13, 0FFFh
 * lea     r12, [r14-1]
 * mov     eax, 2
 * mov     cr8, rax
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140BDF46D
 * mov     eax, 1
 * cmp     r15b, al
 * ja      short loc_140BDF474
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * jmp     short loc_140BDF435
 * xor     r11d, r11d
 * test    eax, eax
 * js      short loc_140BDF4A1
 * mov     r11d, 1000h
 * add     r14, r11
 * add     r12, r11
 * cmp     r12, r13
 * jnz     short loc_140BDF43E
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r15, [rsp+9D0h+var_978]
 * mov     ebx, 1
 * mov     r13, [rsp+9D0h+var_968]
 * jmp     loc_140BDF60D
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r12, [rbp+8D0h+var_950]
 * mov     r15, [rsp+9D0h+var_978]
 * mov     r13, [rsp+9D0h+var_968]
 * mov     eax, [r15]
 * btr     eax, 1Fh
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BDF602
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BDF602
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     ebx, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdi
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdi]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r12
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BDF607
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BDF607
 * test    bl, cl
 * jz      loc_140BDF607
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDF5A1
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDF580
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BDF607
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BDF5E8
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     short loc_140BDF607
 * mov     r11d, 1000h
 * jmp     short loc_140BDF614
 * mov     ebx, 1
 * mov     r11d, 1000h
 * mov     eax, 0Ch
 * xor     edx, edx
 * add     r15, rax
 * sub     r13, rbx
 * mov     [rsp+9D0h+var_978], r15
 * mov     [rsp+9D0h+var_968], r13
 * jnz     loc_140BDF2A6
 * mov     rcx, [rbp+8D0h+var_940]
 * mov     rdi, 0FFFFFFFFB8797400h
 * add     [rsi+844h], ebx
 * add     rcx, 18h
 * mov     [rbp+8D0h+var_940], rcx
 * cmp     rcx, [rbp+8D0h+var_930]
 * jz      short loc_140BDF660
 * mov     eax, [rsi+84Ch]
 * cmp     [rsi+848h], eax
 * jl      loc_140BDF286
 * jmp     loc_140BD83D5
 * xor     r15d, r15d
 * mov     [rsi+844h], r15d
 * jmp     loc_140BD7FA9
 * cmp     r10d, edx
 * jg      loc_140BE2134
 * jz      short loc_140BDF6C5
 * mov     ecx, r10d
 * sub     ecx, 1Fh
 * jz      loc_140BE079C
 * sub     ecx, 1
 * jz      loc_140BE078C
 * sub     ecx, 1
 * jz      loc_140BE077C
 * sub     ecx, 2
 * jz      loc_140BE0191
 * sub     ecx, 1
 * jz      loc_140BDF9DC
 * sub     ecx, 1
 * jz      loc_140BDF8EE
 * sub     ecx, 1
 * jz      loc_140BDF78C
 * cmp     ecx, 1
 * jnz     loc_140BE2176
 * mov     eax, [r13+24h]
 * add     [rsi+848h], eax
 * mov     r11d, [r13+20h]
 * mov     r9d, [r13+24h]
 * add     r11, rsi
 * mov     r14d, [rsi+834h]
 * mov     r10, r11
 * mov     r15, [rsi+838h]
 * mov     rax, r11
 * lea     rcx, [r11+r9]
 * cmp     r11, rcx
 * jnb     short loc_140BDF707
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BDF6FC
 * mov     ebx, r9d
 * mov     r8, r15
 * shr     ebx, 7
 * test    ebx, ebx
 * jz      loc_140BE5316
 * mov     esi, 1
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r14d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rsi
 * jnz     short loc_140BDF72C
 * mov     rcx, r10
 * sub     rcx, r11
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     eax, edx
 * mov     [rbp+8D0h+var_4C0], rdx
 * xor     r14d, eax
 * mov     edx, 0FFFFFFFFh
 * and     r14d, 3Fh
 * cmovz   r14d, esi
 * add     ebx, edx
 * jnz     short loc_140BDF727
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rdi, 0FFFFFFFFB8797400h
 * jmp     loc_140BE531B
 * mov     edx, [r13+2Ch]
 * lea     rcx, [rbp+8D0h+var_2D8]
 * mov     rax, [rsi+1B0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1E0h]
 * lea     rdx, [rbp+8D0h+var_200]
 * lea     rcx, [rbp+8D0h+var_2D8]
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * xgetbv
 * shl     rdx, 20h
 * lea     rcx, [rbp+8D0h+var_200]
 * or      rdx, rax
 * mov     rax, [rsi+1A8h]
 * mov     rbx, rdx
 * call    KeGuardDispatchICall
 * mov     r8, [r13+18h]
 * mov     rdx, [r13+20h]
 * and     r8, rbx
 * cmp     r8, rdx
 * jz      loc_140BD8D97
 * mov     ecx, [r13+2Ch]
 * mov     eax, [r13+28h]
 * shl     rcx, 20h
 * or      rcx, rax
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD8D97
 * mov     rax, [rsi+588h]
 * xor     rdx, r8
 * mov     [rax+18h], rdx
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD8D97
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     ebx, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE3398
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE3398
 * test    bl, cl
 * jz      loc_140BE3398
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDF8E4
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDF8C3
 * jmp     loc_140BDED6B
 * mov     eax, [rsi+9DCh]
 * test    al, 4
 * jnz     loc_140BD7FAF
 * mov     rax, [rsi+428h]
 * call    KeGuardDispatchICall
 * test    al, al
 * jz      loc_140BE3398
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE3398
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r15
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE3398
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE3398
 * test    bl, cl
 * jz      loc_140BE3398
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDF9D2
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDF9B1
 * jmp     loc_140BDED6B
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140BDFA18
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BDFA0D
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * mov     r12d, 0FFFFFFFFh
 * test    r11d, r11d
 * jz      short loc_140BDFA97
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140BDFA41
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+8D0h+var_520], rdx
 * xor     r10d, eax
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, r12d
 * jnz     short loc_140BDFA3C
 * mov     rsi, [rsp+9D0h+var_970]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140BDFABE
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140BDFAA8
 * xor     r11d, r11d
 * test    r8d, r8d
 * jz      short loc_140BDFADB
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, r12d
 * jnz     short loc_140BDFAC6
 * mov     rax, rbx
 * jmp     short loc_140BDFAE2
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BDFAE0
 * btr     ebx, 1Fh
 * mov     r12d, r11d
 * cmp     ebx, [r13+14h]
 * jz      loc_140BDFD0E
 * cmp     [r13+0], r11d
 * jnz     short loc_140BDFB0A
 * cmp     [r13+18h], r11d
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140BDFBCD
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140BDFBCD
 * mov     r15, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rbp+8D0h+var_950], rax
 * lea     r13, [r14-1]
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140BDFB99
 * test    r12d, r12d
 * jnz     short loc_140BDFBC0
 * lea     eax, [r11+1]
 * cmp     r15b, al
 * ja      short loc_140BDFB9D
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * lea     eax, [r11+2]
 * mov     cr8, rax
 * jmp     short loc_140BDFB5B
 * test    eax, eax
 * js      short loc_140BDFBC0
 * mov     eax, 1000h
 * add     r14, rax
 * add     r13, rax
 * cmp     r13, [rbp+8D0h+var_950]
 * jnz     short loc_140BDFB5B
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+9D0h+var_980]
 * jmp     loc_140BDFD0E
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+9D0h+var_980]
 * mov     eax, [r13+14h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BDFBEC
 * mov     ecx, eax
 * mov     eax, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BDFD0E
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], edx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BDFD0E
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BDFD0E
 * test    dl, cl
 * jz      loc_140BDFD0E
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDFCB7
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDFC96
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BDFD0E
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BDFCFE
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rcx, [rsi+538h]
 * mov     r14, cr8
 * mov     eax, 0Fh
 * mov     cr8, rax
 * mov     rax, [rsi+160h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+620h]
 * mov     rcx, [rax]
 * mov     eax, [rcx]
 * lea     rbx, [rcx+10h]
 * mov     r15b, [rcx+0Ch]
 * lea     rcx, [rax+rax*2]
 * lea     r12, [rbx+rcx*8]
 * mov     edx, 18h
 * lea     r8, [r13+18h]
 * mov     r9, rbx
 * mov     rcx, [r9]
 * add     r9, 8
 * mov     rax, [r8]
 * add     r8, 8
 * cmp     rcx, rax
 * jnz     short loc_140BDFD96
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140BDFD56
 * test    edx, edx
 * jz      short loc_140BDFD9F
 * mov     r11d, 1
 * mov     cl, [r9]
 * add     r9, r11
 * mov     al, [r8]
 * add     r8, r11
 * cmp     cl, al
 * jnz     short loc_140BDFD96
 * mov     eax, 0FFFFFFFFh
 * add     edx, eax
 * jnz     short loc_140BDFD7B
 * jmp     short loc_140BDFD9F
 * add     rbx, 18h
 * cmp     rbx, r12
 * jb      short loc_140BDFD4A
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rcx, [rsi+538h]
 * mov     rax, [rsi+1A0h]
 * call    KeGuardDispatchICall
 * movzx   eax, r14b
 * mov     cr8, rax
 * xor     r11d, r11d
 * lea     r14d, [r11+1]
 * test    r15b, r15b
 * jz      loc_140BDFF03
 * mov     ecx, [rsi+9DCh]
 * lea     eax, [r11+10h]
 * test    al, cl
 * jz      loc_140BDFEF9
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BDFEF9
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], r14d
 * mov     eax, [rsi+9D8h]
 * bt      eax, 1Dh
 * jb      loc_140BDFEF9
 * bt      ecx, 15h
 * jnb     loc_140BDFEF9
 * test    r14b, al
 * jz      loc_140BDFEF9
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDFE9F
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDFE7E
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BDFEF9
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BDFEE6
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * xor     r11d, r11d
 * cmp     [r13+18h], r14
 * jz      loc_140BE002A
 * cmp     rbx, r12
 * jnz     loc_140BE002A
 * mov     r12, 0B3B74BDEE4453415h
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BE0034
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * lea     rax, [r12+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], r14d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE0034
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE0034
 * test    r14b, cl
 * jz      loc_140BE0034
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BDFFD1
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BDFFB0
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE0034
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BE0018
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     short loc_140BE0034
 * mov     r12, 0B3B74BDEE4453415h
 * mov     rcx, [rsi+538h]
 * mov     r15, cr8
 * mov     eax, 0Fh
 * mov     cr8, rax
 * mov     rax, [rsi+160h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+620h]
 * mov     rcx, [rax]
 * mov     eax, [rcx]
 * lea     rbx, [rcx+10h]
 * lea     rcx, [rax+rax*2]
 * xor     eax, eax
 * lea     r14, [rbx+rcx*8]
 * jmp     short loc_140BE0097
 * mov     rcx, [rbx+8]
 * cmp     rcx, rdx
 * jb      short loc_140BE00A3
 * mov     rax, rcx
 * and     rax, 0FFFFFFFFFFFFF000h
 * cmp     rax, rcx
 * jnz     short loc_140BE00A3
 * mov     eax, [rbx+10h]
 * add     rax, rcx
 * cmp     rax, rcx
 * jbe     short loc_140BE00A3
 * cmp     rax, rdx
 * jz      short loc_140BE00A3
 * add     rbx, 18h
 * mov     rdx, rax
 * cmp     rbx, r14
 * jb      short loc_140BE0070
 * mov     rcx, [rsi+538h]
 * mov     rax, [rsi+1A0h]
 * call    KeGuardDispatchICall
 * movzx   eax, r15b
 * mov     cr8, rax
 * xor     r15d, r15d
 * cmp     rbx, r14
 * jz      loc_140BE545B
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD8B58
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * lea     rax, [r12+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * lea     ebx, [r15+1]
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD8B5D
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD8B5D
 * test    bl, cl
 * jz      loc_140BD8B5D
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE0187
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE0166
 * jmp     loc_140BD9A63
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r11d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140BE01CD
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BE01C2
 * mov     r10d, r8d
 * mov     rbx, r15
 * shr     r10d, 7
 * mov     edx, 1
 * mov     r12d, 0FFFFFFFFh
 * test    r10d, r10d
 * jz      short loc_140BE024B
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140BE01F6
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     eax, edx
 * mov     [rbp+8D0h+var_518], rdx
 * xor     r11d, eax
 * mov     edx, 1
 * and     r11d, 3Fh
 * cmovz   r11d, edx
 * add     r10d, r12d
 * jnz     short loc_140BE01F1
 * mov     rsi, [rsp+9D0h+var_970]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140BE0272
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140BE025C
 * xor     r15d, r15d
 * test    r8d, r8d
 * jz      short loc_140BE028F
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, r12d
 * jnz     short loc_140BE027A
 * mov     rax, rbx
 * jmp     short loc_140BE0296
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BE0294
 * btr     ebx, 1Fh
 * mov     r12d, r15d
 * cmp     ebx, [r13+14h]
 * jz      loc_140BE04E0
 * cmp     [r13+0], r15d
 * jnz     short loc_140BE02BE
 * cmp     [r13+18h], r15d
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140BE0395
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140BE0395
 * mov     r15, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rbp+8D0h+var_950], rax
 * lea     r13, [r14-1]
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140BE034C
 * test    r12d, r12d
 * jnz     short loc_140BE0385
 * lea     eax, [r12+1]
 * cmp     r15b, al
 * ja      short loc_140BE0350
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140BE030F
 * test    eax, eax
 * js      short loc_140BE0385
 * mov     r11d, 1000h
 * add     r14, r11
 * add     r13, r11
 * cmp     r13, [rbp+8D0h+var_950]
 * jnz     short loc_140BE030F
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+9D0h+var_980]
 * xor     r15d, r15d
 * mov     r14, 0A3A03F5891C8B4E8h
 * lea     ebx, [r15+1]
 * jmp     loc_140BE04F5
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+9D0h+var_980]
 * xor     r15d, r15d
 * mov     eax, [r13+14h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE03B2
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     r14, 0A3A03F5891C8B4E8h
 * mov     rcx, [r13+8]
 * mov     r8, 0B3B74BDEE4453415h
 * mov     ebx, 1
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE04D8
 * lea     rax, [rsi+r14]
 * mov     [rsi+920h], rax
 * lea     rax, [r8+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE04D8
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE04D8
 * test    bl, cl
 * jz      loc_140BE04D8
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE047F
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE045E
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE04EF
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE04C6
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     short loc_140BE04EF
 * mov     r11d, 1000h
 * jmp     short loc_140BE04FF
 * mov     ebx, 1
 * mov     r14, 0A3A03F5891C8B4E8h
 * mov     r11d, 1000h
 * mov     r8, 0B3B74BDEE4453415h
 * mov     eax, [r13+28h]
 * mov     ecx, 2
 * test    cl, al
 * jz      loc_140BD7FA9
 * mov     rbx, [r13+8]
 * test    al, 4
 * jz      loc_140BE0668
 * mov     rax, [rbx+70h]
 * mov     rdx, [r13+18h]
 * mov     rcx, [rax]
 * cmp     rcx, rdx
 * jz      loc_140BE0668
 * mov     rax, [rsi+588h]
 * mov     [rax], rcx
 * mov     dword ptr [rax+10h], 100h
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE0558
 * mov     rax, [rsi+588h]
 * xor     rcx, rdx
 * mov     [rax+18h], rcx
 * mov     rcx, [rbx+70h]
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE0668
 * lea     rax, [rsi+r14]
 * mov     edx, 1
 * mov     [rsi+920h], rax
 * lea     rax, [r8+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], edx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE0668
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE0668
 * test    dl, cl
 * jz      loc_140BE0668
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE0611
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE05F0
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE0668
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE0658
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     eax, [r13+28h]
 * test    al, 8
 * jz      loc_140BD8B58
 * mov     rax, [rbx+78h]
 * mov     rdx, [r13+20h]
 * mov     rcx, [rax]
 * cmp     rcx, rdx
 * jz      loc_140BD8B58
 * mov     rax, [rsi+588h]
 * mov     [rax], rcx
 * mov     dword ptr [rax+10h], 100h
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE06B0
 * mov     rax, [rsi+588h]
 * xor     rcx, rdx
 * mov     [rax+18h], rcx
 * mov     rcx, [rbx+78h]
 * mov     ebx, 1
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD8B5D
 * lea     rax, [rsi+r14]
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD8B5D
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD8B5D
 * test    bl, cl
 * jz      loc_140BD8B5D
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE0772
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE0751
 * jmp     loc_140BD9A63
 * mov     rdx, r13
 * mov     rcx, rsi
 * call    sub_14051A654
 * jmp     loc_140BE3398
 * mov     rdx, r13
 * mov     rcx, rsi
 * call    sub_14051B758
 * jmp     loc_140BE3398
 * mov     eax, [rsi+850h]
 * test    bl, al
 * jz      loc_140BD7FAF
 * mov     rax, [rsi+568h]
 * cmp     [rax+20h], r15
 * jnz     short loc_140BE07BF
 * mov     rbx, r15
 * jmp     loc_140BE08D2
 * mov     ecx, [rsi+9BCh]
 * mov     r12d, 0FFFFFFFFh
 * cmp     ecx, r12d
 * jnz     short loc_140BE07DA
 * mov     [rsi+9BCh], r15d
 * mov     ecx, r15d
 * mov     rax, [rsi+288h]
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140BE0804
 * mov     rax, [rsi+290h]
 * xor     ecx, ecx
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_140BE07B7
 * lea     r14, [rsi+988h]
 * jmp     short loc_140BE0828
 * mov     rax, [rsi+290h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140BE08B1
 * mov     rax, [rsi+2A0h]
 * mov     rdx, r14
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      short loc_140BE080D
 * mov     rax, [rsi+3D0h]
 * lea     rdx, [rbp+8D0h+var_710]
 * xor     r9d, r9d
 * xor     r8d, r8d
 * lea     ecx, [r9+1Ah]
 * call    KeGuardDispatchICall
 * mov     r14d, eax
 * lea     rdx, [rsi+988h]
 * mov     rax, [rsi+2A8h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+290h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_140BE08BD
 * mov     rax, [rsi+2B0h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     [rsi+9BCh], eax
 * mov     rcx, rbx
 * mov     rax, [rsi+298h]
 * call    KeGuardDispatchICall
 * jmp     short loc_140BE08C4
 * mov     [rsi+9BCh], r12d
 * jmp     loc_140BE07B7
 * mov     [rsi+9BCh], r12d
 * mov     rbx, [rbp+8D0h+var_710]
 * test    r14d, r14d
 * cmovs   rbx, r15
 * mov     rax, [rsi+3B0h]
 * xor     ecx, ecx
 * mov     [rsp+9D0h+var_968], rbx
 * mov     [rsp+9D0h+var_958], r15d
 * call    KeGuardDispatchICall
 * xor     r12d, r12d
 * mov     [rbp+8D0h+var_930], rax
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140BE191A
 * mov     rcx, r14
 * cmp     rbx, r14
 * jnz     loc_140BE10D6
 * mov     rax, [rsi+3A0h]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      loc_140BE18E7
 * mov     rax, [rsi+3E0h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * movzx   ebx, al
 * lea     rdx, [rbp+8D0h+var_918]
 * mov     rax, [rsi+3E8h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     byte ptr [rbp+8D0h+arg_8], al
 * mov     rcx, r14
 * mov     rax, [rsi+3F0h]
 * call    KeGuardDispatchICall
 * mov     [rbp+8D0h+var_950], rax
 * cmp     bl, 61h ; 'a'
 * jz      loc_140BE0AA9
 * cmp     [rsi+918h], r12d
 * jnz     loc_140BE0AA9
 * mov     rax, [rsi+588h]
 * mov     ecx, ebx
 * xor     rcx, 61h
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r12d
 * jnz     loc_140BE0AA9
 * mov     rdx, [rsp+9D0h+var_980]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r8d, 1
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE0AC8
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE0AC8
 * test    r8b, cl
 * jz      loc_140BE0AC8
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE0A52
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE0A31
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE0AA9
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140BE0A99
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rdx, [rsp+9D0h+var_980]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r8d, 1
 * mov     ecx, ebx
 * mov     r14b, r12b
 * and     ecx, 7
 * sub     ecx, 1
 * jz      loc_140BE0C09
 * xor     r11d, r11d
 * cmp     ecx, 1
 * jz      loc_140BE0BFC
 * test    bl, 7
 * jz      loc_140BE0C0F
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BE0C0F
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     rax, [rbp+8D0h+var_930]
 * mov     [rsi+938h], rax
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE0C0F
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE0C0F
 * test    r8b, cl
 * jz      loc_140BE0C0F
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE0BA3
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE0B82
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE0C0F
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BE0BEA
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     short loc_140BE0C0C
 * mov     eax, 10h
 * mov     r14b, al
 * mov     r12b, al
 * jmp     short loc_140BE0C0F
 * mov     r14b, 30h ; '0'
 * xor     r11d, r11d
 * mov     r15, [rsi+5C0h]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     dil, byte ptr [rbp+8D0h+arg_8]
 * mov     r9, 0B3B74BDEE4453415h
 * mov     rdx, [rsp+9D0h+var_980]
 * mov     r8d, 1
 * shr     rbx, 4
 * or      r14b, [r15+rbx*2]
 * cmp     r14b, dil
 * mov     r14, [rbp+8D0h+var_930]
 * jz      loc_140BE0D78
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BE0D78
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE0D78
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE0D78
 * test    r8b, cl
 * jz      loc_140BE0D78
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE0D02
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE0CE1
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE0D59
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BE0D49
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rdx, [rsp+9D0h+var_980]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r8d, 1
 * or      r12b, [r15+rbx*2+1]
 * cmp     r12b, [rbp+8D0h+var_918]
 * jz      loc_140BE0E94
 * xor     r12d, r12d
 * cmp     [rsi+918h], r12d
 * jnz     loc_140BE0E97
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE0E97
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE0E97
 * test    r8b, cl
 * jz      loc_140BE0E97
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE0E3B
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE0E1A
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE0E97
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140BE0E82
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     short loc_140BE0E97
 * xor     r12d, r12d
 * cmp     r14, [rsi+4D8h]
 * jz      loc_140BE18C3
 * mov     rax, [rsi+3D8h]
 * mov     edx, 1
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140BE18C3
 * mov     rcx, [rax]
 * mov     r15, rax
 * test    rcx, rcx
 * jz      loc_140BE18B4
 * mov     r12, [rbp+8D0h+var_950]
 * mov     r15, [rbp+8D0h+var_930]
 * mov     [rsp+9D0h+var_978], rax
 * and     rcx, 0FFFFFFFFFFFFFFFCh
 * mov     [rbx], rcx
 * mov     rax, [rsi+1F0h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+8]
 * movzx   edx, [rbp+8D0h+var_918]
 * mov     r14, rcx
 * movzx   eax, dil
 * and     r14, 0FFFFFFFFFFFF0000h
 * cmp     r14, r12
 * cmovz   edx, eax
 * mov     rax, [rsi+3F8h]
 * shr     rcx, 6
 * and     cl, 0Fh
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    eax, eax
 * jnz     loc_140BE10BC
 * test    dword ptr [rsi+9D8h], 20000000h
 * lea     r9d, [r11+1]
 * jz      short loc_140BE0F89
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rax+30h]
 * lea     r8d, [r11+6]
 * mov     rax, [r13+0]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r13, 8
 * add     rcx, 8
 * sub     r8, r9
 * jnz     short loc_140BE0F4B
 * test    edx, edx
 * jz      short loc_140BE0F82
 * mov     edi, 0FFFFFFFFh
 * mov     al, [r13+0]
 * add     r13, r9
 * mov     [rcx], al
 * add     rcx, r9
 * add     edx, edi
 * jnz     short loc_140BE0F6B
 * mov     dil, byte ptr [rbp+8D0h+arg_8]
 * mov     r13, [rsi+0AC8h]
 * mov     [r13+18h], r14
 * mov     rax, [rbx]
 * mov     [r13+20h], rax
 * mov     eax, [rbx+8]
 * shr     rax, 6
 * and     al, 0Fh
 * mov     [r13+28h], al
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BE10BC
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r15
 * mov     [rsi+918h], r9d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE10BC
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE10BC
 * test    r9b, cl
 * jz      loc_140BE10BC
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE1065
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE1044
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE10BC
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BE10AC
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * add     rbx, 30h ; '0'
 * mov     rcx, [rbx]
 * test    rcx, rcx
 * jnz     loc_140BE0EE0
 * mov     r15, [rsp+9D0h+var_978]
 * jmp     loc_140BE18AD
 * mov     rax, [rsi+3C8h]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jz      loc_140BE18EC
 * mov     rax, [rsi+3A0h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      loc_140BE18E7
 * mov     rax, [rsi+3E0h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * movzx   ebx, al
 * lea     rdx, [rbp+8D0h+var_917]
 * mov     rax, [rsi+3E8h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * movzx   edi, al
 * mov     rcx, r14
 * mov     rax, [rsi+3F0h]
 * call    KeGuardDispatchICall
 * mov     [rbp+8D0h+arg_8], rax
 * cmp     bl, 61h ; 'a'
 * jz      loc_140BE128D
 * cmp     [rsi+918h], r12d
 * jnz     loc_140BE128D
 * mov     rax, [rsi+588h]
 * mov     ecx, ebx
 * xor     rcx, 61h
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r12d
 * jnz     loc_140BE128D
 * mov     rdx, [rsp+9D0h+var_980]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r8d, 1
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE12AC
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE12AC
 * test    r8b, cl
 * jz      loc_140BE12AC
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE1236
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE1215
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE128D
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140BE127D
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rdx, [rsp+9D0h+var_980]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r8d, 1
 * mov     ecx, ebx
 * mov     r14b, r12b
 * and     ecx, 7
 * sub     ecx, 1
 * jz      loc_140BE13ED
 * xor     r11d, r11d
 * cmp     ecx, 1
 * jz      loc_140BE13E0
 * test    bl, 7
 * jz      loc_140BE13F3
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BE13F3
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     rax, [rbp+8D0h+var_930]
 * mov     [rsi+938h], rax
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE13F3
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE13F3
 * test    r8b, cl
 * jz      loc_140BE13F3
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE1387
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE1366
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE13F3
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BE13CE
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     short loc_140BE13F0
 * mov     eax, 10h
 * mov     r14b, al
 * mov     r12b, al
 * jmp     short loc_140BE13F3
 * mov     r14b, 30h ; '0'
 * xor     r11d, r11d
 * mov     r15, [rsi+5C0h]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     rdx, [rsp+9D0h+var_980]
 * mov     r9, 0B3B74BDEE4453415h
 * shr     rbx, 4
 * mov     r8d, 1
 * or      r14b, [r15+rbx*2]
 * cmp     r14b, dil
 * mov     r14, [rbp+8D0h+var_930]
 * jz      loc_140BE1555
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BE1555
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE1555
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE1555
 * test    r8b, cl
 * jz      loc_140BE1555
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE14DF
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE14BE
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE1536
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BE1526
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rdx, [rsp+9D0h+var_980]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r8d, 1
 * or      r12b, [r15+rbx*2+1]
 * cmp     r12b, [rbp+8D0h+var_917]
 * jz      loc_140BE1671
 * xor     r12d, r12d
 * cmp     [rsi+918h], r12d
 * jnz     loc_140BE1674
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE1674
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE1674
 * test    r8b, cl
 * jz      loc_140BE1674
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE1618
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE15F7
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE1674
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140BE165F
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     short loc_140BE1674
 * xor     r12d, r12d
 * cmp     r14, [rsi+4D8h]
 * jz      loc_140BE18C3
 * mov     rax, [rsi+3D8h]
 * mov     edx, 1
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140BE18C3
 * mov     rcx, [rax]
 * mov     r15, rax
 * test    rcx, rcx
 * jz      loc_140BE18B4
 * mov     r12, [rbp+8D0h+arg_8]
 * mov     r15, [rbp+8D0h+var_930]
 * mov     [rbp+8D0h+var_950], rax
 * and     rcx, 0FFFFFFFFFFFFFFFCh
 * mov     [rbx], rcx
 * mov     rax, [rsi+1F0h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+8]
 * movzx   edx, [rbp+8D0h+var_917]
 * mov     r14, rcx
 * mov     rax, [rsi+3F8h]
 * and     r14, 0FFFFFFFFFFFF0000h
 * cmp     r14, r12
 * cmovz   edx, edi
 * shr     rcx, 6
 * and     cl, 0Fh
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    eax, eax
 * jnz     loc_140BE1899
 * test    dword ptr [rsi+9D8h], 20000000h
 * lea     r9d, [r11+1]
 * jz      short loc_140BE1766
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rax+30h]
 * lea     r8d, [r11+6]
 * mov     rax, [r13+0]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r13, 8
 * add     rcx, 8
 * sub     r8, r9
 * jnz     short loc_140BE1726
 * test    edx, edx
 * jz      short loc_140BE175F
 * mov     r12d, 0FFFFFFFFh
 * mov     al, [r13+0]
 * add     r13, r9
 * mov     [rcx], al
 * add     rcx, r9
 * add     edx, r12d
 * jnz     short loc_140BE1747
 * mov     r12, [rbp+8D0h+arg_8]
 * mov     r13, [rsi+0AC8h]
 * mov     [r13+18h], r14
 * mov     rax, [rbx]
 * mov     [r13+20h], rax
 * mov     eax, [rbx+8]
 * shr     rax, 6
 * and     al, 0Fh
 * mov     [r13+28h], al
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BE1899
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r15
 * mov     [rsi+918h], r9d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE1899
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE1899
 * test    r9b, cl
 * jz      loc_140BE1899
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE1842
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE1821
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE1899
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BE1889
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * add     rbx, 30h ; '0'
 * mov     rcx, [rbx]
 * test    rcx, rcx
 * jnz     loc_140BE16BF
 * mov     r15, [rbp+8D0h+var_950]
 * mov     r14, [rbp+8D0h+var_930]
 * xor     r12d, r12d
 * mov     rax, [rsi+108h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+3A8h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     r15d, [rsp+9D0h+var_958]
 * mov     eax, 8000h
 * add     [rsi+848h], eax
 * mov     rbx, [rsp+9D0h+var_968]
 * mov     r13, [rsp+9D0h+var_980]
 * mov     rax, [rsi+3B0h]
 * inc     r15d
 * mov     rcx, r14
 * mov     [rsp+9D0h+var_958], r15d
 * call    KeGuardDispatchICall
 * mov     [rbp+8D0h+var_930], rax
 * mov     r14, rax
 * test    rax, rax
 * jnz     loc_140BE08FD
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r13, [rsi+4D8h]
 * mov     rax, [rsi+3A0h]
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      loc_140BE210E
 * mov     rax, [rsi+3E0h]
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * movzx   ebx, al
 * lea     rdx, [rbp+8D0h+var_916]
 * mov     rax, [rsi+3E8h]
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     byte ptr [rbp+8D0h+arg_8], al
 * mov     rcx, r13
 * mov     rax, [rsi+3F0h]
 * call    KeGuardDispatchICall
 * mov     [rbp+8D0h+var_950], rax
 * cmp     bl, 72h ; 'r'
 * jz      loc_140BE1AC4
 * cmp     [rsi+918h], r12d
 * jnz     loc_140BE1AC4
 * mov     rax, [rsi+588h]
 * mov     ecx, ebx
 * xor     rcx, 72h
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r12d
 * jnz     loc_140BE1AC4
 * mov     rdx, [rsp+9D0h+var_980]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r8d, 1
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r13
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE1AE3
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE1AE3
 * test    r8b, cl
 * jz      loc_140BE1AE3
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE1A6D
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE1A4C
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE1AC4
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140BE1AB4
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rdx, [rsp+9D0h+var_980]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r8d, 1
 * mov     ecx, ebx
 * mov     r14b, r12b
 * and     ecx, 7
 * sub     ecx, 1
 * jz      loc_140BE1C20
 * xor     r11d, r11d
 * cmp     ecx, 1
 * jz      loc_140BE1C13
 * test    bl, 7
 * jz      loc_140BE1C26
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BE1C26
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r13
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE1C26
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE1C26
 * test    r8b, cl
 * jz      loc_140BE1C26
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE1BBA
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE1B99
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE1C26
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BE1C01
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     short loc_140BE1C23
 * mov     eax, 10h
 * mov     r14b, al
 * mov     r12b, al
 * jmp     short loc_140BE1C26
 * mov     r14b, 30h ; '0'
 * xor     r11d, r11d
 * mov     r15, [rsi+5C0h]
 * mov     r9, 0A3A03F5891C8B4E8h
 * mov     rdx, [rsp+9D0h+var_980]
 * mov     r8, 0B3B74BDEE4453415h
 * shr     rbx, 4
 * or      r14b, [r15+rbx*2]
 * cmp     r14b, byte ptr [rbp+8D0h+arg_8]
 * mov     r14d, 1
 * jz      loc_140BE1D82
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BE1D82
 * lea     rax, [rsi+r9]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r8]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r13
 * mov     [rsi+918h], r14d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE1D82
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE1D82
 * test    r14b, cl
 * jz      loc_140BE1D82
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE1D12
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE1CF1
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE1D69
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BE1D59
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rdx, [rsp+9D0h+var_980]
 * mov     r9, 0A3A03F5891C8B4E8h
 * mov     r8, 0B3B74BDEE4453415h
 * or      r12b, [r15+rbx*2+1]
 * cmp     r12b, [rbp+8D0h+var_916]
 * jz      loc_140BE1E9C
 * xor     r12d, r12d
 * cmp     [rsi+918h], r12d
 * jnz     loc_140BE1E9C
 * lea     rax, [rsi+r9]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r8]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r13
 * mov     [rsi+918h], r14d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE1E9C
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE1E9C
 * test    r14b, cl
 * jz      loc_140BE1E9C
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE1E45
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE1E24
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE1E9C
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140BE1E8C
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * cmp     r13, [rsi+4D8h]
 * jz      loc_140BE20EF
 * mov     rax, [rsi+3D8h]
 * mov     edx, r14d
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140BE20EF
 * mov     rcx, [rax]
 * mov     r15, rax
 * test    rcx, rcx
 * jz      loc_140BE20E0
 * mov     dil, byte ptr [rbp+8D0h+arg_8]
 * mov     r12, [rbp+8D0h+var_950]
 * mov     r15, [rsp+9D0h+var_980]
 * mov     [rsp+9D0h+var_978], rax
 * and     rcx, 0FFFFFFFFFFFFFFFCh
 * mov     [rbx], rcx
 * mov     rax, [rsi+1F0h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+8]
 * movzx   edx, [rbp+8D0h+var_916]
 * mov     r14, rcx
 * movzx   eax, dil
 * and     r14, 0FFFFFFFFFFFF0000h
 * cmp     r14, r12
 * cmovz   edx, eax
 * mov     rax, [rsi+3F8h]
 * shr     rcx, 6
 * and     cl, 0Fh
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    eax, eax
 * jnz     loc_140BE20C4
 * test    dword ptr [rsi+9D8h], 20000000h
 * lea     r9d, [r11+1]
 * jz      short loc_140BE1F92
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rax+30h]
 * lea     r8d, [r11+6]
 * mov     rax, [r15]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r15, 8
 * add     rcx, 8
 * sub     r8, r9
 * jnz     short loc_140BE1F56
 * test    edx, edx
 * jz      short loc_140BE1F8B
 * mov     edi, 0FFFFFFFFh
 * mov     al, [r15]
 * add     r15, r9
 * mov     [rcx], al
 * add     rcx, r9
 * add     edx, edi
 * jnz     short loc_140BE1F75
 * mov     dil, byte ptr [rbp+8D0h+arg_8]
 * mov     r15, [rsi+0AC8h]
 * mov     [r15+18h], r14
 * mov     rax, [rbx]
 * mov     [r15+20h], rax
 * mov     eax, [rbx+8]
 * shr     rax, 6
 * and     al, 0Fh
 * mov     [r15+28h], al
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BE20C4
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r15
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r15]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r13
 * mov     [rsi+918h], r9d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE20C4
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE20C4
 * test    r9b, cl
 * jz      loc_140BE20C4
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE206D
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE204C
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE20C4
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BE20B4
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * add     rbx, 30h ; '0'
 * mov     rcx, [rbx]
 * test    rcx, rcx
 * jnz     loc_140BE1EEB
 * mov     r15, [rsp+9D0h+var_978]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rax, [rsi+108h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+3A8h]
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     r15d, [rsp+9D0h+var_958]
 * mov     eax, 8000h
 * add     [rsi+848h], eax
 * mov     rcx, [rsp+9D0h+var_968]
 * test    rcx, rcx
 * jz      short loc_140BE2124
 * mov     rax, [rsi+1F0h]
 * call    KeGuardDispatchICall
 * shl     r15d, 8
 * add     [rsi+848h], r15d
 * jmp     loc_140BD7F9B
 * mov     ecx, r10d
 * sub     ecx, 29h ; ')'
 * jz      loc_140BDF6C5
 * sub     ecx, 1
 * jz      loc_140BDF6C5
 * sub     ecx, 1
 * jz      loc_140BE44C9
 * sub     ecx, 1
 * jz      loc_140BE3B26
 * sub     ecx, 2
 * jz      loc_140BE3A28
 * sub     ecx, 1
 * jz      loc_140BE374B
 * cmp     ecx, 1
 * jz      loc_140BE33A3
 * sub     r10d, 2
 * jz      loc_140BE2C59
 * sub     r10d, 1
 * jz      loc_140BE278F
 * cmp     r10d, 14h
 * jz      loc_140BE2275
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BD7FAF
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * mov     qword ptr [rsi+930h], 101h
 * mov     [rsi+938h], r15
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BD7FAF
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BD7FAF
 * test    bl, cl
 * jz      loc_140BD7FAF
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE2256
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE2235
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140BD7FAF
 * jmp     loc_140BDED80
 * mov     edx, [r13+28h]
 * lea     rcx, [rbp+8D0h+var_2C0]
 * mov     rax, [rsi+1B0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1E0h]
 * lea     rdx, [rbp+8D0h+var_2B0]
 * lea     rcx, [rbp+8D0h+var_2C0]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+0A58h]
 * test    rax, rax
 * jz      short loc_140BE22BA
 * mov     ebx, [rax+320h]
 * jmp     short loc_140BE22CB
 * mov     ecx, 832h
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rbx, rax
 * mov     rax, [rsi+0A58h]
 * test    rax, rax
 * jz      short loc_140BE22E0
 * mov     r14d, [rax+340h]
 * jmp     short loc_140BE22F1
 * mov     ecx, 834h
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     r14, rax
 * mov     rax, [rsi+1A8h]
 * lea     rcx, [rbp+8D0h+var_2B0]
 * call    KeGuardDispatchICall
 * mov     ecx, 10h
 * test    [rsi+89Bh], cl
 * jz      loc_140BE2458
 * cli
 * mov     rdx, [rsi+900h]
 * mov     r8d, 26h ; '&'
 * mov     ecx, 130h
 * mov     rax, rdx
 * lea     r9d, [r8-25h]
 * mov     [rax], r15
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     r8, r9
 * jnz     short loc_140BE232F
 * test    ecx, ecx
 * jz      short loc_140BE2353
 * mov     r8d, 0FFFFFFFFh
 * mov     [rax], r15b
 * add     rax, r9
 * add     ecx, r8d
 * jnz     short loc_140BE2348
 * movups  xmm0, xmmword ptr [rsi+868h]
 * mov     eax, 12Fh
 * movdqu  xmmword ptr [rdx+10h], xmm0
 * movups  xmm1, xmmword ptr [rsi+878h]
 * movdqu  xmmword ptr [rdx+20h], xmm1
 * movups  xmm0, xmmword ptr [rsi+888h]
 * movdqu  xmmword ptr [rdx+120h], xmm0
 * mov     word ptr [rbp+8D0h+var_770], ax
 * lea     rax, [rsi+898h]
 * mov     [rbp+162h], rdx
 * mov     rcx, rax
 * mov     [rdx+10h], ax
 * shr     rcx, 10h
 * mov     [rbp+8D0h+var_510], rax
 * shr     rax, 20h
 * mov     [rdx+16h], cx
 * mov     [rdx+18h], eax
 * sidt    fword ptr [rbp+8D0h+var_640]
 * lidt    fword ptr [rbp+8D0h+var_770]
 * test    dword ptr [rsi+9DCh], 20000h
 * jnz     short loc_140BE240D
 * mov     rdx, gs:20h
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     rax, [rsi+4B8h]
 * add     rcx, rsi
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], rdx
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r15
 * mov     rax, [rsi+4D0h]
 * mov     qword ptr [rax], 115h
 * call    KiErrata361Present
 * test    dword ptr [rsi+9DCh], 20000h
 * jnz     short loc_140BE2450
 * mov     rax, [rsi+4B8h]
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], r15
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r15
 * mov     rax, [rsi+4D0h]
 * mov     [rax], r15
 * lidt    fword ptr [rbp+8D0h+var_640]
 * sti
 * mov     eax, [r13+1Ch]
 * mov     r8d, [r13+18h]
 * and     eax, ebx
 * cmp     eax, r8d
 * jnz     short loc_140BE2492
 * bt      ebx, 10h
 * jb      loc_140BE25E9
 * movzx   ecx, bl
 * sub     ecx, 0D1h
 * jz      loc_140BE25E9
 * sub     ecx, 2Ch ; ','
 * jz      loc_140BE25E9
 * cmp     ecx, 1
 * jz      loc_140BE25E9
 * mov     edx, [r13+28h]
 * mov     rax, 32000000000h
 * shl     rdx, 30h
 * or      rdx, r8
 * or      rdx, rax
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE25E9
 * mov     rax, [rsi+588h]
 * mov     ecx, ebx
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE25E9
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * mov     ebx, 1
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [r9+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rdx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE2602
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE2602
 * test    bl, cl
 * jz      loc_140BE2602
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE2590
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE256F
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE25EE
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE25D7
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     short loc_140BE25EE
 * mov     ebx, 1
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     eax, [r13+24h]
 * mov     r8d, [r13+20h]
 * and     eax, r14d
 * cmp     eax, r8d
 * jnz     short loc_140BE263F
 * bt      r14d, 10h
 * jb      loc_140BE277F
 * movzx   ecx, r14b
 * sub     ecx, 0D1h
 * jz      loc_140BE277F
 * sub     ecx, 2Ch ; ','
 * jz      loc_140BE277F
 * cmp     ecx, 1
 * jz      loc_140BE277F
 * mov     edx, [r13+28h]
 * mov     rax, 34000000000h
 * shl     rdx, 30h
 * or      rdx, r8
 * or      rdx, rax
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE277F
 * mov     eax, r14d
 * mov     rcx, r8
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE277F
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [r9+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rdx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE277F
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE277F
 * test    bl, cl
 * jz      loc_140BE277F
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE2728
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE2707
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE277F
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE276F
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     eax, 8000h
 * add     [rsi+848h], eax
 * jmp     loc_140BE3398
 * mov     edx, [r13+28h]
 * lea     rcx, [rbp+8D0h+var_2A0]
 * mov     rax, [rsi+1B0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1E0h]
 * lea     rdx, [rbp+8D0h+var_290]
 * lea     rcx, [rbp+8D0h+var_2A0]
 * call    KeGuardDispatchICall
 * lea     rdx, [rbp+8D0h+var_1F0]
 * lea     rcx, [rbp+8D0h+var_7C8]
 * call    KiGetGdtIdt
 * mov     r15, [rbp+8D0h+var_7C6]
 * mov     ecx, 2
 * mov     r14d, [r13+10h]
 * test    [rsi+89Bh], cl
 * jz      loc_140BE2917
 * mov     rdx, [rsi+900h]
 * mov     ecx, 130h
 * mov     rax, rdx
 * mov     r8d, 26h ; '&'
 * xor     r12d, r12d
 * mov     [rax], r12
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     r8, rbx
 * jnz     short loc_140BE2807
 * test    ecx, ecx
 * jz      short loc_140BE282B
 * mov     r8d, 0FFFFFFFFh
 * mov     [rax], r12b
 * add     rax, rbx
 * add     ecx, r8d
 * jnz     short loc_140BE2820
 * movups  xmm0, xmmword ptr [rsi+868h]
 * mov     eax, 12Fh
 * movdqu  xmmword ptr [rdx+10h], xmm0
 * movups  xmm1, xmmword ptr [rsi+878h]
 * movdqu  xmmword ptr [rdx+20h], xmm1
 * movups  xmm0, xmmword ptr [rsi+888h]
 * movdqu  xmmword ptr [rdx+120h], xmm0
 * mov     word ptr [rbp+8D0h+var_760], ax
 * lea     rax, [rsi+898h]
 * mov     [rbp+172h], rdx
 * mov     rcx, rax
 * mov     [rdx+10h], ax
 * shr     rcx, 10h
 * mov     [rbp+8D0h+var_508], rax
 * shr     rax, 20h
 * mov     [rdx+16h], cx
 * mov     [rdx+18h], eax
 * cli
 * sidt    fword ptr [rbp+8D0h+var_678]
 * lidt    fword ptr [rbp+8D0h+var_760]
 * mov     dr7, r12
 * lea     rax, [rsi+89Eh]
 * mov     [rdx+10h], ax
 * mov     rcx, rax
 * shr     rcx, 10h
 * shr     rax, 20h
 * mov     [rdx+16h], cx
 * mov     [rdx+18h], eax
 * test    byte ptr [rsi+89Bh], 20h
 * jnz     short loc_140BE28D0
 * call    KiErrata704Present
 * mov     [rsi+908h], rax
 * jmp     short loc_140BE2901
 * lea     rbx, [rsi+8CAh]
 * call    KiGetSs
 * mov     [rbx], ax
 * mov     dr0, rbx
 * mov     eax, 70001h
 * mov     dr7, rax
 * mov     rcx, rbx
 * call    KiErrataSkx55Present
 * mov     [rsi+908h], rax
 * mov     dr7, r12
 * mov     dr0, r12
 * mov     eax, gs:1A4h
 * mov     [rsi+910h], eax
 * lidt    fword ptr [rbp+8D0h+var_678]
 * sti
 * call    KiGetLdtr
 * movzx   r12d, ax
 * call    KiGetTr
 * add     [rsi+848h], r14d
 * lea     rcx, [r15+r14]
 * mov     r10d, [rsi+834h]
 * mov     r8, r15
 * mov     r11, [rsi+838h]
 * movzx   r13d, ax
 * mov     rax, r15
 * cmp     r15, rcx
 * jnb     short loc_140BE295D
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BE2952
 * mov     r9d, r14d
 * mov     rbx, r11
 * shr     r9d, 7
 * mov     edx, 1
 * test    r9d, r9d
 * jz      short loc_140BE29E1
 * mov     esi, 0FFFFFFFFh
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140BE2985
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     eax, edx
 * mov     [rbp+8D0h+var_500], rdx
 * xor     r10d, eax
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r9d, esi
 * jnz     short loc_140BE2980
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r14d, 7Fh
 * cmp     r14d, 8
 * jb      short loc_140BE2A08
 * mov     eax, r14d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     r14d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140BE29F2
 * xor     r15d, r15d
 * test    r14d, r14d
 * jz      short loc_140BE2A2F
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, rdx
 * rol     rbx, cl
 * add     r14d, esi
 * jnz     short loc_140BE2A15
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rax, rbx
 * jmp     short loc_140BE2A36
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BE2A34
 * mov     rax, [rsi+1A8h]
 * lea     rcx, [rbp+8D0h+var_290]
 * btr     ebx, 1Fh
 * call    KeGuardDispatchICall
 * mov     r9, [rsp+9D0h+var_980]
 * mov     r11d, 40h ; '@'
 * cmp     ebx, [r9+14h]
 * jnz     short loc_140BE2A85
 * movzx   eax, word ptr [r9+2Ch]
 * cmp     [rbp+8D0h+var_7C8], ax
 * jnz     short loc_140BE2A85
 * test    r12w, r12w
 * jnz     short loc_140BE2A85
 * cmp     r13w, r11w
 * jz      loc_140BE2C44
 * test    dword ptr [rsi+9D8h], 20000000h
 * jz      short loc_140BE2ADF
 * mov     rcx, [rsi+0AC8h]
 * mov     edx, 30h ; '0'
 * lea     r8d, [rdx-2Ah]
 * lea     r10d, [rdx-2Fh]
 * mov     rax, [r9]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r9, 8
 * add     rcx, 8
 * sub     r8, r10
 * jnz     short loc_140BE2AA5
 * test    edx, edx
 * jz      short loc_140BE2AD8
 * mov     esi, 0FFFFFFFFh
 * mov     al, [r9]
 * add     r9, r10
 * mov     [rcx], al
 * add     rcx, r10
 * add     edx, esi
 * jnz     short loc_140BE2AC4
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     r9, [rsi+0AC8h]
 * mov     rax, [rbp+8D0h+var_7C6]
 * mov     edx, ebx
 * mov     [r9+18h], rax
 * mov     [r9+20h], rdx
 * test    r12w, r12w
 * jz      short loc_140BE2AFC
 * mov     [r9+18h], r12
 * jmp     short loc_140BE2B06
 * cmp     r13w, r11w
 * jz      short loc_140BE2B06
 * mov     [r9+18h], r13
 * mov     ecx, [r9+14h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE2B21
 * mov     rax, [rsi+588h]
 * xor     rcx, rdx
 * mov     [rax+18h], rcx
 * mov     ebx, 1
 * mov     rcx, [r9+8]
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE2C49
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r9
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r9]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE2C49
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE2C49
 * test    bl, cl
 * jz      loc_140BE2C49
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE2BEB
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE2BCA
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE2C49
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE2C32
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     short loc_140BE2C49
 * mov     ebx, 1
 * mov     ecx, 8000h
 * add     [rsi+848h], ecx
 * jmp     loc_140BD8B5D
 * mov     edx, [r13+28h]
 * lea     rcx, [rbp+8D0h+var_280]
 * mov     rax, [rsi+1B0h]
 * mov     [rbp+8D0h+var_928], r15d
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1E0h]
 * lea     rdx, [rbp+8D0h+var_270]
 * lea     rcx, [rbp+8D0h+var_280]
 * call    KeGuardDispatchICall
 * lea     rdx, [rbp+8D0h+var_750]
 * lea     rcx, [rbp+8D0h+var_1E0]
 * call    KiGetGdtIdt
 * mov     rcx, [rbp+8D0h+var_74E]
 * mov     edi, r15d
 * mov     [rbp+8D0h+var_950], rcx
 * add     rcx, 4
 * mov     [rsp+9D0h+var_978], rcx
 * jmp     short loc_140BE2CBD
 * xor     r15d, r15d
 * mov     rax, [rsi+8E8h]
 * mov     r9, r15
 * mov     [rbp+8D0h+var_878], rax
 * mov     r14, r15
 * mov     r8, [rsi+8F0h]
 * mov     r12d, [rsi+8CCh]
 * mov     r13d, [rsi+8D0h]
 * mov     [rsp+9D0h+var_968], r8
 * mov     [rsp+9D0h+var_960], r15
 * mov     [rbp+8D0h+var_940], r15
 * mov     r15, cr8
 * mov     eax, 0Fh
 * mov     cr8, rax
 * movzx   eax, word ptr [rcx-4]
 * movzx   r10d, word ptr [rcx]
 * mov     word ptr [rbp+8D0h+var_8A8], ax
 * movzx   eax, word ptr [rcx+2]
 * mov     word ptr [rbp+8D0h+var_8A8+2], ax
 * mov     eax, [rcx+4]
 * mov     rcx, [rsi+628h]
 * mov     dword ptr [rbp+8D0h+var_8A8+4], eax
 * mov     rbx, [rbp+8D0h+var_8A8]
 * mov     eax, edi
 * mov     word ptr [rbp+8D0h+arg_8], r10w
 * lea     rdx, [rcx+rax*8]
 * cmp     rbx, rdx
 * jnz     short loc_140BE2D9A
 * mov     eax, 6000h
 * test    ax, r10w
 * jz      short loc_140BE2D4E
 * movzx   eax, r15b
 * mov     cr8, rax
 * jmp     loc_140BE310F
 * mov     rax, [rsi+470h]
 * mov     ecx, edi
 * call    KeGuardDispatchICall
 * mov     r14, [rax]
 * test    r14, r14
 * jz      short loc_140BE2D8B
 * mov     r12, [r12+r14]
 * mov     [rsp+9D0h+var_960], r12
 * cmp     edi, 30h ; '0'
 * jnb     short loc_140BE2D7F
 * movzx   eax, r15b
 * mov     cr8, rax
 * jmp     loc_140BE310A
 * mov     r13, [r13+r14+0]
 * mov     r8, [rsp+9D0h+var_968]
 * jmp     short loc_140BE2DA2
 * mov     r8, [rsp+9D0h+var_968]
 * or      r14, 0FFFFFFFFFFFFFFFFh
 * mov     r13, [rbp+8D0h+var_940]
 * jmp     short loc_140BE2D9D
 * mov     r13, r9
 * mov     r12, [rsp+9D0h+var_960]
 * movzx   eax, r15b
 * mov     cr8, rax
 * test    r14, r14
 * jnz     short loc_140BE2DF5
 * mov     rdx, [rbp+8D0h+var_878]
 * cmp     rbx, rdx
 * jb      loc_140BE310A
 * cmp     rbx, r8
 * ja      loc_140BE310A
 * mov     r8d, dword ptr [rbp+8D0h+var_8A8]
 * mov     rcx, [rsi+8F8h]
 * sub     r8d, edx
 * mov     rax, [rsi+220h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      loc_140BE310A
 * test    dword ptr [rax+24h], 2000000h
 * jnz     loc_140BE310A
 * mov     rcx, [rsp+9D0h+var_978]
 * mov     eax, 10h
 * cmp     [rcx-2], ax
 * jnz     loc_140BE310A
 * movzx   ecx, word ptr [rcx]
 * mov     edx, 1F00h
 * movzx   eax, cx
 * and     ax, dx
 * mov     edx, 0E00h
 * cmp     ax, dx
 * jnz     loc_140BE310A
 * bt      cx, 0Fh
 * jnb     loc_140BE310A
 * mov     rax, [rsi+270h]
 * lea     rdx, [rbp+8D0h+var_878]
 * xor     r8d, r8d
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      loc_140BE3077
 * mov     eax, [rax]
 * mov     rcx, [rbp+8D0h+var_878]
 * add     rax, rcx
 * cmp     rax, rbx
 * jnz     loc_140BE3077
 * cmp     rcx, [rsi+8E8h]
 * jnz     loc_140BE3077
 * test    r14, r14
 * jnz     loc_140BE3080
 * xor     r13d, r13d
 * mov     rcx, [rsp+9D0h+var_978]
 * inc     edi
 * add     rcx, 10h
 * mov     [rsp+9D0h+var_978], rcx
 * cmp     edi, 0FFh
 * jbe     loc_140BE2CBA
 * mov     ecx, 1
 * test    [rsi+89Bh], cl
 * jz      loc_140BE2F71
 * cli
 * mov     r14d, 0C0000082h
 * mov     ecx, r14d
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * lea     rdx, [rsi+89Ah]
 * mov     rbx, rax
 * mov     rax, rdx
 * shr     rdx, 20h
 * wrmsr
 * bt      dword ptr [rsi+9DCh], 11h
 * jb      short loc_140BE2F19
 * mov     rdx, gs:20h
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     rax, [rsi+4B8h]
 * add     rcx, rsi
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], rdx
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r14
 * mov     rax, [rsi+4D0h]
 * mov     qword ptr [rax], 112h
 * lea     rax, [rsi+89Ch]
 * call    KeGuardDispatchICall
 * bt      dword ptr [rsi+9DCh], 11h
 * jb      short loc_140BE2F61
 * mov     rax, [rsi+4B8h]
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], r13
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r13
 * mov     rax, [rsi+4D0h]
 * mov     [rax], r13
 * mov     rdx, rbx
 * mov     rax, rbx
 * shr     rdx, 20h
 * mov     ecx, r14d
 * wrmsr
 * sti
 * mov     r14, [rbp+8D0h+var_950]
 * add     dword ptr [rsi+848h], 350h
 * mov     r8, r14
 * mov     r9d, [rsi+834h]
 * mov     rax, r14
 * mov     r11, [rsi+838h]
 * lea     rcx, [r14+350h]
 * cmp     r14, rcx
 * jnb     short loc_140BE2FAF
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BE2FA4
 * mov     r12d, 6
 * mov     rbx, r11
 * mov     r10d, r12d
 * mov     esi, 0FFFFFFFFh
 * mov     rdi, 7010008004002001h
 * lea     r15d, [r12-5]
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140BE2FD4
 * mov     rcx, r8
 * sub     rcx, r14
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r9d, edx
 * mov     [rbp+8D0h+var_4F8], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r15d
 * add     r10d, esi
 * jnz     short loc_140BE2FCF
 * mov     rsi, [rsp+9D0h+var_970]
 * lea     edx, [r10+50h]
 * mov     r15d, [rbp+8D0h+var_928]
 * lea     eax, [rdx-46h]
 * lea     r10d, [rdx-4Fh]
 * mov     rdi, 0FFFFFFFFB8797400h
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140BE303B
 * mov     r11d, 0FFFFFFFFh
 * test    edx, edx
 * jz      short loc_140BE306F
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r10
 * rol     rbx, cl
 * add     edx, r11d
 * jnz     short loc_140BE305A
 * mov     rax, rbx
 * jmp     loc_140BE3148
 * test    r14, r14
 * jz      loc_140BE310A
 * mov     eax, 6000h
 * test    word ptr [rbp+8D0h+arg_8], ax
 * jnz     short loc_140BE310A
 * cmp     r14, 0FFFFFFFFFFFFFFFFh
 * jz      loc_140BE2E77
 * mov     rax, [rsi+270h]
 * lea     rdx, [rbp+8D0h+var_878]
 * xor     r8d, r8d
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      short loc_140BE310A
 * mov     eax, [rax]
 * mov     rdx, [rbp+8D0h+var_878]
 * add     rax, rdx
 * cmp     rax, r12
 * jnz     short loc_140BE310A
 * cmp     rdx, [rsi+8E8h]
 * jnz     short loc_140BE310A
 * mov     rcx, [rsi+8F8h]
 * mov     r8d, r12d
 * mov     rax, [rsi+220h]
 * sub     r8d, edx
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      short loc_140BE310A
 * test    dword ptr [rax+24h], 2000000h
 * jnz     short loc_140BE310A
 * cmp     edi, 0FEh
 * jnz     loc_140BE2E77
 * cmp     r13, [rsi+8D8h]
 * jz      loc_140BE2E77
 * mov     r9, [rsp+9D0h+var_960]
 * mov     rax, [rsi+588h]
 * xor     r13d, r13d
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 80h
 * test    r9, r9
 * jz      short loc_140BE313A
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r9
 * mov     dword ptr [rax+14h], 80h
 * mov     [rbp+8D0h+var_928], 1
 * jmp     loc_140BE2E7A
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BE3146
 * lea     rdx, [r14+0E10h]
 * btr     ebx, 1Fh
 * lea     ecx, [rax+10h]
 * mov     rax, rdx
 * add     [rsi+848h], ecx
 * lea     rcx, [rdx+10h]
 * mov     r9d, [rsi+834h]
 * mov     r14, [rsi+838h]
 * cmp     rdx, rcx
 * jnb     short loc_140BE3190
 * mov     r8d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r8
 * cmp     rax, rcx
 * jb      short loc_140BE3185
 * mov     eax, 2
 * lea     r8d, [rax+0Eh]
 * xor     r14, [rdx]
 * mov     ecx, r9d
 * rol     r14, cl
 * add     rdx, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140BE3199
 * test    r8d, r8d
 * jz      short loc_140BE31C8
 * movzx   eax, byte ptr [rdx]
 * mov     ecx, r9d
 * xor     r14, rax
 * add     rdx, r10
 * rol     r14, cl
 * add     r8d, r11d
 * jnz     short loc_140BE31B4
 * mov     rax, r14
 * jmp     short loc_140BE31D0
 * xor     r14d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BE31CD
 * mov     rax, [rsi+1A8h]
 * lea     rcx, [rbp+8D0h+var_270]
 * btr     r14d, 1Fh
 * call    KeGuardDispatchICall
 * mov     r8, [rsp+9D0h+var_980]
 * mov     edx, [r8+14h]
 * cmp     ebx, edx
 * jnz     short loc_140BE321E
 * mov     eax, r14d
 * cmp     rax, [r8+18h]
 * jnz     short loc_140BE321E
 * movzx   eax, word ptr [r8+2Ch]
 * cmp     [rbp+8D0h+var_750], ax
 * jnz     short loc_140BE321E
 * test    r15d, r15d
 * jz      loc_140BE3387
 * test    r15d, r15d
 * jnz     short loc_140BE3261
 * mov     eax, r14d
 * xor     r15d, r15d
 * cmp     rax, [r8+18h]
 * jnz     short loc_140BE324A
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE3264
 * mov     ecx, ebx
 * xor     rcx, rdx
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * jmp     short loc_140BE3264
 * mov     eax, [r8+18h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE3264
 * mov     ecx, eax
 * mov     eax, r14d
 * xor     rcx, rax
 * jmp     short loc_140BE323D
 * xor     r15d, r15d
 * mov     ebx, 1
 * mov     rcx, [r8+8]
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE338E
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r8
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r8]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE338E
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE338E
 * test    bl, cl
 * jz      loc_140BE338E
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r11, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     r9, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r10, [r9+rcx*8]
 * jmp     short loc_140BE332E
 * xor     [r9], r8
 * mov     rax, r11
 * xor     rax, [r9]
 * movzx   ecx, r8b
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     r9, 8
 * cmp     r9, r10
 * jnz     short loc_140BE330D
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE338E
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE3375
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     short loc_140BE338E
 * xor     r15d, r15d
 * lea     ebx, [r15+1]
 * add     dword ptr [rsi+848h], 10000h
 * mov     r11d, 1000h
 * jmp     loc_140BD7FAF
 * cmp     [r13+10h], r15d
 * jz      loc_140BD7FAF
 * test    dword ptr [rsi+9DCh], 4000h
 * jz      short loc_140BE33D8
 * mov     rcx, [rsi+4D8h]
 * cli
 * mov     eax, [rsi+9D8h]
 * shr     eax, 9
 * and     eax, 1Fh
 * lock bts [rcx], eax
 * jnb     short loc_140BE33D8
 * sti
 * pause
 * jmp     short loc_140BE33C0
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r11d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140BE3414
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BE3409
 * mov     r10d, r8d
 * mov     rbx, r15
 * shr     r10d, 7
 * mov     edx, 1
 * mov     r12d, 0FFFFFFFFh
 * test    r10d, r10d
 * jz      short loc_140BE3492
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140BE343D
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+8D0h+var_4F0], rdx
 * xor     edx, eax
 * xor     r11d, edx
 * mov     edx, 1
 * and     r11d, 3Fh
 * cmovz   r11d, edx
 * add     r10d, r12d
 * jnz     short loc_140BE3438
 * mov     rsi, [rsp+9D0h+var_970]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140BE34B9
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140BE34A3
 * xor     r15d, r15d
 * test    r8d, r8d
 * jz      short loc_140BE34D6
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, r12d
 * jnz     short loc_140BE34C1
 * mov     rax, rbx
 * jmp     short loc_140BE34DD
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BE34DB
 * btr     ebx, 1Fh
 * mov     r12d, r15d
 * cmp     ebx, [r13+14h]
 * jz      loc_140BE370E
 * cmp     [r13+0], r15d
 * jnz     short loc_140BE3505
 * cmp     [r13+18h], r15d
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140BE35CD
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140BE35CD
 * mov     r15, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rbp+8D0h+var_950], rax
 * lea     r13, [r14-1]
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140BE3593
 * test    r12d, r12d
 * jnz     short loc_140BE35BD
 * lea     eax, [r12+1]
 * cmp     r15b, al
 * ja      short loc_140BE3597
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140BE3556
 * test    eax, eax
 * js      short loc_140BE35BD
 * mov     r11d, 1000h
 * add     r14, r11
 * add     r13, r11
 * cmp     r13, [rbp+8D0h+var_950]
 * jnz     short loc_140BE3556
 * movzx   eax, r15b
 * mov     cr8, rax
 * xor     r15d, r15d
 * lea     ebx, [r15+1]
 * jmp     loc_140BE3719
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+9D0h+var_980]
 * xor     r15d, r15d
 * mov     eax, [r13+14h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE35EA
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     ebx, 1
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE3713
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE3713
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE3713
 * test    bl, cl
 * jz      loc_140BE3713
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE36B5
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE3694
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE3713
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE36FC
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     short loc_140BE3713
 * mov     ebx, 1
 * mov     r11d, 1000h
 * test    dword ptr [rsi+9DCh], 4000h
 * jz      loc_140BD7FA9
 * mov     ecx, [rsi+9D8h]
 * mov     eax, ebx
 * mov     rdx, [rsi+4D8h]
 * shr     ecx, 9
 * and     ecx, 1Fh
 * shl     eax, cl
 * not     eax
 * lock and [rdx], eax
 * sti
 * jmp     loc_140BD7FA9
 * mov     rcx, gs:20h
 * mov     rax, [rsi+658h]
 * mov     rcx, [rax+rcx]
 * mov     rax, [rsi+698h]
 * add     rcx, [rsi+6B8h]
 * mov     rcx, [rcx+rax]
 * mov     [rbp+8D0h+var_8E8], rcx
 * mov     rax, [rsi+490h]
 * call    KeGuardDispatchICall
 * mov     r9d, 0FFFFFFFFh
 * mov     r14, rax
 * cmp     rax, r9
 * jnz     loc_140BE38C6
 * mov     [rbp+8D0h+var_8E8], r15
 * mov     rcx, [rsi+9D0h]
 * test    rcx, rcx
 * jz      short loc_140BE37C9
 * mov     rax, [rsi+480h]
 * lea     rdx, [rbp+8D0h+var_8E8]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jns     short loc_140BE37C0
 * mov     rax, r15
 * mov     [rbp+8D0h+var_8E8], rax
 * jmp     short loc_140BE37C4
 * mov     rax, [rbp+8D0h+var_8E8]
 * test    rax, rax
 * jnz     short loc_140BE37DB
 * mov     rax, [rsi+3C0h]
 * xor     ecx, ecx
 * call    KeGuardDispatchICall
 * mov     [rbp+8D0h+var_8E8], rax
 * mov     [rsi+9D0h], r15
 * mov     ebx, r15d
 * mov     rcx, [rbp+8D0h+var_8E8]
 * test    rcx, rcx
 * jz      loc_140BE38B3
 * mov     rax, [rsi+3A0h]
 * inc     ebx
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      short loc_140BE385F
 * mov     rax, [rsi+438h]
 * lea     rdx, [rbp+8D0h+var_A8]
 * mov     rcx, [rbp+8D0h+var_8E8]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+490h]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * lea     rcx, [rbp+8D0h+var_A8]
 * mov     rax, [rsi+440h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+3A8h]
 * mov     rcx, [rbp+8D0h+var_8E8]
 * call    KeGuardDispatchICall
 * mov     eax, 0FFFFFFFFh
 * cmp     r14, rax
 * jnz     short loc_140BE3881
 * cmp     ebx, 100h
 * ja      short loc_140BE3881
 * mov     rax, [rsi+3C0h]
 * mov     rcx, [rbp+8D0h+var_8E8]
 * call    KeGuardDispatchICall
 * mov     [rbp+8D0h+var_8E8], rax
 * mov     rcx, rax
 * test    rax, rax
 * jnz     loc_140BE37F2
 * jmp     short loc_140BE38B3
 * mov     rax, [rsi+488h]
 * mov     rcx, [rbp+8D0h+var_8E8]
 * call    KeGuardDispatchICall
 * mov     [rsi+9D0h], rax
 * mov     rax, [rsi+1F0h]
 * mov     rcx, [rbp+8D0h+var_8E8]
 * call    KeGuardDispatchICall
 * mov     r9d, 0FFFFFFFFh
 * cmp     r14, r9
 * jnz     short loc_140BE38C1
 * shl     ebx, 0Ch
 * add     [rsi+848h], ebx
 * jmp     loc_140BD8D97
 * mov     ebx, 1
 * bt      dword ptr [rsi+9D8h], 1Dh
 * jnb     short loc_140BE3912
 * mov     rcx, [rsi+0AC8h]
 * mov     edx, 30h ; '0'
 * mov     r8, r12
 * mov     rax, [r13+0]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r13, 8
 * add     rcx, 8
 * sub     r8, rbx
 * jnz     short loc_140BE38DF
 * test    edx, edx
 * jz      short loc_140BE390B
 * mov     al, [r13+0]
 * add     r13, rbx
 * mov     [rcx], al
 * add     rcx, rbx
 * add     edx, r9d
 * jnz     short loc_140BE38FA
 * mov     r13, [rsi+0AC8h]
 * mov     [r13+18h], r14
 * mov     rcx, [rbp+8D0h+var_8E8]
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE3398
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE3398
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE3398
 * test    bl, cl
 * jz      loc_140BE3398
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE39DC
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE39BB
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140BE3398
 * mov     rax, [rsi+588h]
 * mov     ecx, [rsi+804h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rax, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BDEDB1
 * mov     rcx, r8
 * xor     rcx, rax
 * jmp     loc_140BDEDA6
 * mov     eax, [rsi+850h]
 * test    bl, al
 * jnz     loc_140BD7FAF
 * mov     rax, [rsi+188h]
 * mov     r14d, r15d
 * mov     r15, [rsi+540h]
 * call    KeGuardDispatchICall
 * test    dword ptr [rsi+9D8h], 20000000h
 * jnz     short loc_140BE3A67
 * mov     ecx, [rsi+978h]
 * cmp     ecx, 7
 * jnb     short loc_140BE3A67
 * shl     bl, cl
 * jmp     short loc_140BE3A7E
 * mov     rax, [rsi+138h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     bl, 80h
 * mov     rax, [rsi+148h]
 * xor     edx, edx
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * cmp     bl, 80h
 * jz      short loc_140BE3AD3
 * mov     r8, [rsi+518h]
 * mov     rdx, [r8]
 * cmp     rdx, r8
 * jz      short loc_140BE3AE8
 * not     bl
 * mov     edi, 1
 * mov     rax, [rsi+6C8h]
 * mov     rcx, rdx
 * sub     rcx, [rsi+6E0h]
 * lock and [rcx+rax], bl
 * mov     rdx, [rdx]
 * add     r14d, edi
 * cmp     rdx, r8
 * jnz     short loc_140BE3AAA
 * mov     rdi, 0FFFFFFFFB8797400h
 * jmp     short loc_140BE3AE8
 * mov     rax, [rsi+140h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+540h]
 * xor     edx, edx
 * mov     rax, [rsi+150h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+190h]
 * call    KeGuardDispatchICall
 * shl     r14d, 7
 * mov     r11d, 1000h
 * add     [rsi+848h], r14d
 * xor     r15d, r15d
 * lea     ebx, [r15+1]
 * jmp     loc_140BD7FAF
 * mov     r14, [r13+8]
 * mov     r12, rsi
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140BE3B65
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BE3B5A
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * mov     r13d, 0FFFFFFFFh
 * test    r11d, r11d
 * jz      short loc_140BE3BE4
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140BE3B8E
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+8D0h+var_4E8], rdx
 * xor     r10d, eax
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, r13d
 * jnz     short loc_140BE3B89
 * mov     rsi, [rsp+9D0h+var_970]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140BE3C0B
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140BE3BF5
 * xor     r15d, r15d
 * test    r8d, r8d
 * jz      short loc_140BE3C28
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, r13d
 * jnz     short loc_140BE3C13
 * mov     rax, rbx
 * jmp     short loc_140BE3C2F
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BE3C2D
 * mov     r14, [rsp+9D0h+var_980]
 * btr     ebx, 1Fh
 * mov     r13d, r15d
 * cmp     ebx, [r14+14h]
 * jz      loc_140BE3E75
 * cmp     [r14], r15d
 * jnz     short loc_140BE3C5B
 * cmp     [r14+18h], r15d
 * cmovnz  r13d, edx
 * mov     ecx, [r14+10h]
 * mov     rdx, [r14+8]
 * test    rcx, rcx
 * jz      loc_140BE3D35
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140BE3D35
 * mov     r15, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rbp+8D0h+var_950], rax
 * lea     rax, [r14-1]
 * mov     [rsp+9D0h+var_978], rax
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140BE3CEC
 * test    r13d, r13d
 * jnz     short loc_140BE3D25
 * lea     eax, [r13+1]
 * cmp     r15b, al
 * ja      short loc_140BE3CF0
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * lea     eax, [r13+2]
 * mov     cr8, rax
 * jmp     short loc_140BE3CB1
 * test    eax, eax
 * js      short loc_140BE3D25
 * mov     rax, [rsp+9D0h+var_978]
 * mov     r11d, 1000h
 * add     rax, r11
 * add     r14, r11
 * mov     [rsp+9D0h+var_978], rax
 * cmp     rax, [rbp+8D0h+var_950]
 * jnz     short loc_140BE3CB1
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r14, [rsp+9D0h+var_980]
 * xor     r15d, r15d
 * lea     ebx, [r15+1]
 * jmp     loc_140BE3E80
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r14, [rsp+9D0h+var_980]
 * xor     r15d, r15d
 * mov     eax, [r14+14h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE3D52
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     ebx, 1
 * mov     rcx, [r14+8]
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE3E7A
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r14
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r14]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE3E7A
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE3E7A
 * test    bl, cl
 * jz      loc_140BE3E7A
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE3E1C
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE3DFB
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE3E7A
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE3E63
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     short loc_140BE3E7A
 * mov     ebx, 1
 * mov     r11d, 1000h
 * mov     eax, [r14+20h]
 * test    bl, al
 * jz      loc_140BD7FA9
 * mov     rbx, [r14+18h]
 * mov     rax, [rsi+208h]
 * mov     rcx, rbx
 * mov     [rbp+8D0h+var_950], rbx
 * call    KeGuardDispatchICall
 * mov     r11d, 1000h
 * movzx   r15d, word ptr [rax+14h]
 * add     r15, 18h
 * add     r15, rax
 * movzx   eax, word ptr [rax+6]
 * lea     rcx, [rax+rax*4]
 * lea     rax, [r15+rcx*8]
 * cmp     r15, rax
 * jz      loc_140BD7FA1
 * mov     r13d, [rsi+844h]
 * xor     edx, edx
 * test    r13d, r13d
 * jnz     short loc_140BE3EE2
 * mov     [rsi+844h], r11d
 * mov     r13d, r11d
 * cmp     rbx, [rsi+5E0h]
 * jz      short loc_140BE3F02
 * cmp     rbx, [rsi+5E8h]
 * jz      short loc_140BE3F02
 * mov     dword ptr [rbp+8D0h+arg_8], edx
 * mov     r14d, 1
 * jmp     short loc_140BE3F0F
 * mov     r14d, 1
 * mov     dword ptr [rbp+8D0h+arg_8], r14d
 * mov     esi, dword ptr [rbp+8D0h+arg_8]
 * mov     rdi, rax
 * mov     ecx, [r15+10h]
 * mov     eax, [r15+8]
 * cmp     ecx, eax
 * mov     r10d, [r15+0Ch]
 * cmovbe  ecx, eax
 * lea     ebx, [r10+0FFFh]
 * add     ebx, ecx
 * and     ebx, 0FFFFF000h
 * mov     dword ptr [rsp+9D0h+var_960], ebx
 * cmp     r13d, ebx
 * jnb     loc_140BE4039
 * test    dword ptr [r15+24h], 2000000h
 * jnz     loc_140BE4036
 * mov     eax, [r15]
 * cmp     eax, 54494E49h
 * jnz     short loc_140BE3FC5
 * cmp     dword ptr [r15+4], 4742444Bh
 * jz      loc_140BE4036
 * cmp     eax, 41525245h
 * jnz     short loc_140BE3F82
 * mov     eax, 4154h
 * cmp     [r15+4], ax
 * jz      loc_140BE4036
 * test    r12, r12
 * jz      short loc_140BE3FF1
 * mov     rax, [r12+958h]
 * mov     rdx, [r12+950h]
 * mov     qword ptr [rbp+8D0h+var_730+8], rax
 * mov     rax, [r12+960h]
 * mov     qword ptr [rbp+8D0h+var_720], rax
 * mov     rax, [r12+968h]
 * mov     qword ptr [rbp+8D0h+var_720+8], rax
 * mov     qword ptr [rbp+8D0h+var_730], rdx
 * jmp     short loc_140BE4012
 * cmp     eax, 45474150h
 * jnz     short loc_140BE3F6B
 * movzx   eax, word ptr [r15+4]
 * mov     ecx, 7877h
 * cmp     ax, cx
 * jz      short loc_140BE4036
 * mov     ecx, 7277h
 * cmp     ax, cx
 * jz      short loc_140BE4036
 * mov     ecx, 7777h
 * cmp     ax, cx
 * jnz     short loc_140BE3F82
 * jmp     short loc_140BE4036
 * movups  xmm1, xmmword ptr cs:VfExcludeSections
 * movups  xmm0, xmmword ptr cs:off_140E0A158; "INIT"
 * movups  [rbp+8D0h+var_730], xmm1
 * movups  [rbp+8D0h+var_720], xmm0
 * movq    rdx, xmm1
 * mov     r9d, 7
 * mov     r8, r15
 * mov     cl, [r8]
 * add     r8, r14
 * mov     al, [rdx]
 * add     rdx, r14
 * cmp     cl, al
 * jnz     short loc_140BE407A
 * mov     eax, 0FFFFFFFFh
 * add     r9d, eax
 * jnz     short loc_140BE401B
 * xor     edx, edx
 * mov     r13d, ebx
 * add     r15, 28h ; '('
 * mov     r14d, 1
 * cmp     r15, rdi
 * jnz     loc_140BE3F18
 * mov     rsi, [rsp+9D0h+var_970]
 * cmp     r15, rdi
 * mov     rdi, 0FFFFFFFFB8797400h
 * jnz     loc_140BE44BC
 * cmp     r13d, ebx
 * jb      loc_140BE44BC
 * xor     r15d, r15d
 * mov     [r12+844h], r15d
 * jmp     loc_140BD7FA4
 * mov     r8, qword ptr [rbp+8D0h+var_730+8]
 * mov     edx, 8
 * mov     r9, r15
 * mov     rcx, [r9]
 * add     r9, 8
 * mov     rax, [r8]
 * add     r8, 8
 * cmp     rcx, rax
 * jnz     short loc_140BE40C6
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140BE4089
 * test    edx, edx
 * jz      short loc_140BE4034
 * mov     cl, [r9]
 * add     r9, r14
 * mov     al, [r8]
 * add     r8, r14
 * cmp     cl, al
 * jnz     short loc_140BE40C6
 * mov     eax, 0FFFFFFFFh
 * add     edx, eax
 * jnz     short loc_140BE40A8
 * jmp     loc_140BE4034
 * mov     rdx, qword ptr [rbp+8D0h+var_720]
 * mov     r9d, 4
 * mov     r8, r15
 * mov     cl, [r8]
 * add     r8, r14
 * mov     al, [rdx]
 * add     rdx, r14
 * cmp     cl, al
 * jnz     short loc_140BE40F4
 * mov     eax, 0FFFFFFFFh
 * add     r9d, eax
 * jnz     short loc_140BE40D6
 * jmp     loc_140BE4034
 * mov     rdx, qword ptr [rbp+8D0h+var_720+8]
 * mov     r9d, 6
 * mov     r8, r15
 * mov     cl, [r8]
 * add     r8, r14
 * mov     al, [rdx]
 * add     rdx, r14
 * cmp     cl, al
 * jnz     short loc_140BE4122
 * mov     eax, 0FFFFFFFFh
 * add     r9d, eax
 * jnz     short loc_140BE4104
 * jmp     loc_140BE4034
 * mov     eax, [r15+24h]
 * xor     edx, edx
 * test    eax, eax
 * js      loc_140BE4036
 * bt      eax, 1Dh
 * jnb     loc_140BE4036
 * test    esi, esi
 * jz      short loc_140BE4151
 * mov     eax, [r15]
 * cmp     eax, 2E656461h
 * jz      short loc_140BE4151
 * cmp     eax, 45474150h
 * cmovnz  r14d, edx
 * cmp     r13d, r10d
 * cmovb   r13d, r10d
 * mov     ebx, r13d
 * add     rbx, [rbp+8D0h+var_950]
 * test    byte ptr [r12+89Bh], 4
 * jz      short loc_140BE41D7
 * mov     ecx, 0FFFFFFFFh
 * mov     eax, ecx
 * xbegin  $+6
 * cmp     eax, ecx
 * jnz     short loc_140BE4182
 * mov     al, [rbx]
 * xend
 * jmp     short loc_140BE41B6
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     [rbp+8D0h+var_4E0], rdx
 * xor     dl, al
 * mov     eax, 0Fh
 * test    al, dl
 * jz      short loc_140BE41D5
 * xor     edx, edx
 * mov     r8d, 1
 * add     [r12+85Ch], r8d
 * add     dword ptr [r12+848h], 100h
 * jmp     loc_140BE4365
 * xor     edx, edx
 * test    r14d, r14d
 * jz      loc_140BE4390
 * mov     rax, [r12+450h]
 * lea     rcx, [rbp+8D0h+var_630]
 * mov     rdx, rbx
 * call    KeGuardDispatchICall
 * xor     edx, edx
 * test    eax, eax
 * jns     loc_140BE4400
 * cmp     eax, 0C0000005h
 * jnz     loc_140BE435F
 * mov     rcx, [rsp+9D0h+var_980]
 * mov     eax, [rcx+20h]
 * test    al, 4
 * jz      short loc_140BE4222
 * cmp     [r15+24h], edx
 * jge     loc_140BE435F
 * cmp     [r12+918h], edx
 * jnz     loc_140BE435F
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     r8d, 1
 * add     rax, r12
 * mov     [r12+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [r12+928h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     [r12+930h], rax
 * mov     [r12+938h], rbx
 * mov     [r12+918h], r8d
 * mov     ecx, [r12+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE435F
 * test    dword ptr [r12+9DCh], 200000h
 * jz      loc_140BE435F
 * test    r8b, cl
 * jz      loc_140BE435F
 * mov     ecx, [r12+0A74h]
 * mov     eax, [r12+804h]
 * mov     r10, [r12+838h]
 * sub     eax, ecx
 * mov     r8, [r12+0A78h]
 * lea     rdx, [rcx+r12]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE42FB
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE42DA
 * btr     dword ptr [r12+9DCh], 15h
 * cmp     r8, [r12+0A80h]
 * jz      short loc_140BE435D
 * mov     rax, [r12+588h]
 * mov     ecx, [r12+804h]
 * mov     [rax], r12
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r12+0A80h]
 * cmp     [r12+918h], eax
 * jnz     short loc_140BE434D
 * mov     rax, [r12+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r12
 * call    sub_140BED384
 * xor     edx, edx
 * mov     r11d, 1000h
 * mov     ebx, dword ptr [rsp+9D0h+var_960]
 * add     r13d, r11d
 * mov     eax, [r12+84Ch]
 * cmp     r13d, ebx
 * jnb     loc_140BE44A9
 * cmp     [r12+848h], eax
 * jl      loc_140BE4158
 * jmp     loc_140BE404C
 * mov     r8d, 0FFFh
 * mov     [rbp+8D0h+var_630], rdx
 * mov     [rbp+8D0h+var_626], dx
 * mov     rax, rbx
 * and     rax, r8
 * mov     [rbp+8D0h+var_608], r11d
 * add     rax, 1FFFh
 * mov     rcx, rbx
 * shr     rax, 0Ch
 * add     ax, 6
 * shl     ax, 3
 * mov     [rbp+8D0h+var_628], ax
 * mov     rax, rbx
 * and     rax, 0FFFFFFFFFFFFF000h
 * mov     [rbp+8D0h+var_610], rax
 * mov     eax, ebx
 * and     eax, r8d
 * mov     [rbp+8D0h+var_604], eax
 * mov     rax, [r12+458h]
 * call    KeGuardDispatchICall
 * shr     rax, 0Ch
 * mov     [rbp+8D0h+var_600], rax
 * mov     eax, 1
 * add     [r12+860h], eax
 * mov     eax, [rbp+8D0h+var_604]
 * add     rax, [rbp+8D0h+var_610]
 * mov     [r12+0AB0h], rax
 * mov     rax, [rsp+9D0h+var_980]
 * mov     [r12+0AA8h], rax
 * mov     rbx, cr8
 * mov     eax, 2
 * mov     cr8, rax
 * mov     rdx, [r12+5F0h]
 * lea     rcx, [r12+0A88h]
 * xor     r8d, r8d
 * mov     edx, [rdx]
 * call    RtlInitMinimalBarrier
 * mov     ecx, [r12+814h]
 * mov     rdx, r12
 * mov     rax, [r12+448h]
 * add     rcx, r12
 * call    KeGuardDispatchICall
 * mov     r12, rax
 * movzx   eax, bl
 * mov     cr8, rax
 * xor     edx, edx
 * test    r14d, r14d
 * jz      short loc_140BE4498
 * mov     rax, [r12+460h]
 * lea     rcx, [rbp+8D0h+var_630]
 * call    KeGuardDispatchICall
 * xor     edx, edx
 * add     dword ptr [r12+848h], 14000h
 * jmp     loc_140BE435F
 * cmp     [r12+848h], eax
 * jge     loc_140BE404C
 * jmp     loc_140BE4039
 * mov     [r12+844h], r13d
 * jmp     loc_140BD7FA1
 * cmp     [rsi+844h], r15d
 * jnz     loc_140BE4810
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140BE4512
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BE4507
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * mov     r12d, 0FFFFFFFFh
 * test    r11d, r11d
 * jz      short loc_140BE4591
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140BE453B
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r10d, eax
 * mov     [rbp+8D0h+var_4D8], rdx
 * xor     r10d, edx
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, r12d
 * jnz     short loc_140BE4536
 * mov     rsi, [rsp+9D0h+var_970]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140BE45B8
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140BE45A2
 * xor     r15d, r15d
 * test    r8d, r8d
 * jz      short loc_140BE45D5
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, r12d
 * jnz     short loc_140BE45C0
 * mov     rax, rbx
 * jmp     short loc_140BE45DC
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BE45DA
 * btr     ebx, 1Fh
 * mov     r12d, r15d
 * cmp     ebx, [r13+14h]
 * jz      loc_140BE480C
 * cmp     [r13+0], r15d
 * jnz     short loc_140BE4604
 * cmp     [r13+18h], r15d
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140BE46CD
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140BE46CD
 * mov     r15, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rbp+8D0h+var_950], rax
 * lea     r13, [r14-1]
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140BE4692
 * test    r12d, r12d
 * jnz     short loc_140BE46BD
 * lea     eax, [r12+1]
 * cmp     r15b, al
 * ja      short loc_140BE4696
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140BE4655
 * test    eax, eax
 * js      short loc_140BE46BD
 * mov     r11d, 1000h
 * add     r14, r11
 * add     r13, r11
 * cmp     r13, [rbp+8D0h+var_950]
 * jnz     short loc_140BE4655
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+9D0h+var_980]
 * xor     r15d, r15d
 * jmp     loc_140BE480C
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+9D0h+var_980]
 * xor     r15d, r15d
 * mov     eax, [r13+14h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE46EA
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE480C
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     ebx, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE480C
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE480C
 * test    bl, cl
 * jz      loc_140BE480C
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE47B5
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE4794
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE480C
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE47FC
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     r10d, [rbp+8D0h+var_948]
 * mov     r9, [r13+8]
 * mov     r8d, [rsi+844h]
 * mov     ecx, [r13+10h]
 * mov     [rbp+8D0h+var_900], r9
 * lea     rax, [r8+r8*2]
 * lea     r14, [r9+rax*4]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * mov     [rbp+8D0h+var_940], r14
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*2]
 * lea     r12, [r9+rax*4]
 * mov     [rsp+9D0h+var_978], r12
 * lea     r12, ds:30h[r8*4]
 * add     r12, r13
 * mov     [rsp+9D0h+var_968], r12
 * cmp     r14, [rsp+9D0h+var_978]
 * jz      loc_140BE4FA7
 * mov     rdi, [rsp+9D0h+var_978]
 * cmp     [r12], r15d
 * jl      loc_140BE4DDC
 * mov     eax, [r14]
 * mov     ebx, [r14+4]
 * mov     r15d, eax
 * add     r15, [r13+20h]
 * sub     ebx, eax
 * mov     [rbp+8D0h+var_950], r15
 * cmp     r10d, 2Bh ; '+'
 * jz      loc_140BE49B8
 * add     [rsi+848h], ebx
 * mov     r8, r15
 * mov     r9d, [rsi+834h]
 * mov     rax, r15
 * mov     r11, [rsi+838h]
 * mov     ecx, ebx
 * add     rcx, r15
 * cmp     r15, rcx
 * jnb     short loc_140BE48C9
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BE48BE
 * mov     r10d, ebx
 * mov     r13, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140BE494D
 * mov     edi, 1
 * mov     rsi, 7010008004002001h
 * mov     r12d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r13, [r8]
 * mov     ecx, r9d
 * rol     r13, cl
 * xor     r13, [r8+8]
 * add     r8, 10h
 * rol     r13, cl
 * sub     rax, rdi
 * jnz     short loc_140BE48F2
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, edx
 * mov     [rbp+8D0h+var_4D0], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, edi
 * add     r10d, r12d
 * jnz     short loc_140BE48ED
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     r12, [rsp+9D0h+var_968]
 * mov     rdi, [rsp+9D0h+var_978]
 * mov     edx, ebx
 * mov     r10d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140BE4978
 * mov     eax, edx
 * shr     rax, 3
 * xor     r13, [r8]
 * mov     ecx, r9d
 * rol     r13, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140BE4963
 * xor     r11d, r11d
 * test    edx, edx
 * jz      short loc_140BE499D
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     r13, rax
 * add     r8, r10
 * rol     r13, cl
 * add     edx, edi
 * jnz     short loc_140BE4984
 * mov     rdi, [rsp+9D0h+var_978]
 * mov     rax, r13
 * jmp     short loc_140BE49A5
 * xor     r13d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BE49A2
 * btr     r13d, 1Fh
 * jmp     loc_140BE4D23
 * mov     r8d, ebx
 * mov     rdx, r15
 * mov     rcx, rsi
 * call    sub_140BED680
 * mov     r13d, eax
 * xor     r11d, r11d
 * mov     eax, [rsi+848h]
 * lea     ecx, [rax+rbx*8]
 * mov     [rsi+848h], ecx
 * test    dword ptr [rsi+9DCh], 800h
 * jz      loc_140BE4D23
 * mov     al, [r15-1]
 * cmp     byte ptr [r15-6], 4Ch ; 'L'
 * jnz     loc_140BE4BF7
 * cmp     byte ptr [r15-5], 87h
 * jnz     loc_140BE4BF7
 * cmp     [r15-4], r11b
 * jnz     loc_140BE4BF7
 * cmp     byte ptr [r15-3], 98h
 * jnz     loc_140BE4BF7
 * cmp     byte ptr [r15-2], 0C3h
 * jnz     loc_140BE4BF7
 * cmp     al, 90h
 * jz      short loc_140BE4A31
 * cmp     al, 0F1h
 * jnz     loc_140BE4BF7
 * mov     rcx, [rsi+4D8h]
 * cli
 * mov     eax, [rsi+9D8h]
 * shr     eax, 9
 * and     eax, 1Fh
 * lock bts [rcx], eax
 * jnb     short loc_140BE4A50
 * sti
 * pause
 * jmp     short loc_140BE4A38
 * mov     rdx, [rsi+900h]
 * mov     r8d, 26h ; '&'
 * mov     ecx, 130h
 * mov     rax, rdx
 * lea     r9d, [r8-25h]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     r8, r9
 * jnz     short loc_140BE4A69
 * test    ecx, ecx
 * jz      short loc_140BE4A8D
 * mov     r8d, 0FFFFFFFFh
 * mov     [rax], r11b
 * add     rax, r9
 * add     ecx, r8d
 * jnz     short loc_140BE4A82
 * movups  xmm0, xmmword ptr [rsi+868h]
 * mov     eax, 12Fh
 * movdqu  xmmword ptr [rdx+10h], xmm0
 * movups  xmm1, xmmword ptr [rsi+878h]
 * movdqu  xmmword ptr [rdx+20h], xmm1
 * movups  xmm0, xmmword ptr [rsi+888h]
 * movdqu  xmmword ptr [rdx+120h], xmm0
 * mov     word ptr [rbp+8D0h+var_740], ax
 * lea     rax, [rsi+8ACh]
 * mov     [rbp+192h], rdx
 * mov     rcx, rax
 * mov     [rdx+10h], ax
 * shr     rcx, 10h
 * mov     [rbp+8D0h+var_4C8], rax
 * shr     rax, 20h
 * mov     [rdx+16h], cx
 * mov     [rdx+18h], eax
 * sidt    fword ptr [rbp+8D0h+var_688]
 * lidt    fword ptr [rbp+8D0h+var_740]
 * mov     byte ptr [r15-1], 0F1h
 * mov     al, [r15-1]
 * cmp     al, 0F1h
 * jnz     loc_140BE4BB0
 * test    dword ptr [rsi+9DCh], 20000h
 * jnz     short loc_140BE4B58
 * mov     rdx, gs:20h
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     rax, [rsi+4B8h]
 * add     rcx, rsi
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], rdx
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r15
 * mov     rax, [rsi+4D0h]
 * mov     qword ptr [rax], 113h
 * lea     rax, [r15-1]
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    dword ptr [rsi+9DCh], 20000h
 * jnz     short loc_140BE4BA2
 * mov     rax, [rsi+4B8h]
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], r11
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r11
 * mov     rax, [rsi+4D0h]
 * mov     [rax], r11
 * mov     al, [r15-1]
 * mov     r9d, 1
 * cmp     al, 0F1h
 * jz      short loc_140BE4BB5
 * mov     r8d, r11d
 * jmp     short loc_140BE4BC7
 * mov     byte ptr [r15-1], 90h
 * mov     r8d, r9d
 * mov     al, [r15-1]
 * cmp     al, 90h
 * cmovnz  r8d, r11d
 * lidt    fword ptr [rbp+8D0h+var_688]
 * mov     ecx, [rsi+9D8h]
 * mov     eax, r9d
 * mov     rdx, [rsi+4D8h]
 * shr     ecx, 9
 * and     ecx, 1Fh
 * shl     eax, cl
 * not     eax
 * lock and [rdx], eax
 * sti
 * test    r8d, r8d
 * jnz     loc_140BE4D23
 * jmp     short loc_140BE4BFD
 * mov     r9d, 1
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BE4D23
 * mov     rcx, [rsp+9D0h+var_980]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     [rsi+930h], rax
 * lea     rax, [r15-6]
 * mov     [rsi+938h], rax
 * mov     [rsi+918h], r9d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE4D23
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE4D23
 * test    r9b, cl
 * jz      loc_140BE4D23
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE4CC9
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE4CA8
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE4D23
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BE4D10
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * xor     r11d, r11d
 * mov     eax, [r12]
 * btr     eax, 1Fh
 * cmp     r13d, eax
 * jz      loc_140BE4DD4
 * mov     ecx, ebx
 * test    ebx, ebx
 * jz      loc_140BE4E52
 * mov     eax, [rsi+9DCh]
 * mov     edx, 40h ; '@'
 * test    dl, al
 * jz      loc_140BE4E52
 * mov     r14, cr8
 * mov     rbx, r15
 * lea     r12, [r15-1]
 * and     rbx, 0FFFFFFFFFFFFF000h
 * add     r12, rcx
 * or      r12, 0FFFh
 * lea     r15, [rbx-1]
 * mov     eax, 2
 * mov     cr8, rax
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140BE4DA8
 * mov     eax, 1
 * cmp     r14b, al
 * ja      short loc_140BE4DB3
 * movzx   eax, r14b
 * mov     cr8, rax
 * mov     al, [rbx]
 * jmp     short loc_140BE4D71
 * xor     r11d, r11d
 * test    eax, eax
 * js      loc_140BE4E3D
 * mov     eax, 1000h
 * add     rbx, rax
 * add     r15, rax
 * cmp     r15, r12
 * jnz     short loc_140BE4D7A
 * movzx   eax, r14b
 * mov     cr8, rax
 * mov     r14, [rbp+8D0h+var_940]
 * mov     r12, [rsp+9D0h+var_968]
 * mov     r13, [rsp+9D0h+var_980]
 * xor     r15d, r15d
 * add     r12, 4
 * add     r14, 0Ch
 * mov     [rsp+9D0h+var_968], r12
 * mov     [rbp+8D0h+var_940], r14
 * cmp     r14, rdi
 * jnb     short loc_140BE4E08
 * mov     eax, [rsi+84Ch]
 * mov     r10d, [rbp+8D0h+var_948]
 * cmp     [rsi+848h], eax
 * jl      loc_140BE486D
 * mov     rdi, 0FFFFFFFFB8797400h
 * cmp     r14, [rsp+9D0h+var_978]
 * jz      loc_140BE4FA7
 * sub     r14, [rbp+8D0h+var_900]
 * mov     rax, 2AAAAAAAAAAAAAABh
 * imul    r14
 * sar     rdx, 1
 * mov     rax, rdx
 * shr     rax, 3Fh
 * add     rdx, rax
 * jmp     loc_140BE51C2
 * movzx   eax, r14b
 * mov     cr8, rax
 * mov     r15, [rbp+8D0h+var_950]
 * mov     r14, [rbp+8D0h+var_940]
 * mov     r12, [rsp+9D0h+var_968]
 * mov     eax, [r12]
 * btr     eax, 1Fh
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BE4DD4
 * mov     ecx, r13d
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BE4DD4
 * mov     r13, [rsp+9D0h+var_980]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     ebx, 1
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r15
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE4DD9
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE4DD9
 * test    bl, cl
 * jz      loc_140BE4DD9
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE4F44
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE4F23
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140BE4DD9
 * mov     ecx, [rsi+804h]
 * xor     r15d, r15d
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE4F92
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     loc_140BE4DDC
 * mov     rcx, [rsi+538h]
 * mov     rbx, cr8
 * mov     eax, 0Fh
 * mov     cr8, rax
 * mov     rax, [rsi+160h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+620h]
 * mov     rcx, [rax]
 * mov     eax, [rcx]
 * lea     r15, [rcx+10h]
 * mov     r14b, [rcx+0Ch]
 * lea     rcx, [rax+rax*2]
 * lea     r12, [r15+rcx*8]
 * mov     edx, 18h
 * lea     r8, [r13+18h]
 * mov     r9, r15
 * mov     rcx, [r9]
 * add     r9, 8
 * mov     rax, [r8]
 * add     r8, 8
 * cmp     rcx, rax
 * jnz     short loc_140BE502F
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140BE4FEF
 * test    edx, edx
 * jz      short loc_140BE5038
 * mov     r11d, 1
 * mov     cl, [r9]
 * add     r9, r11
 * mov     al, [r8]
 * add     r8, r11
 * cmp     cl, al
 * jnz     short loc_140BE502F
 * mov     eax, 0FFFFFFFFh
 * add     edx, eax
 * jnz     short loc_140BE5014
 * jmp     short loc_140BE5038
 * add     r15, 18h
 * cmp     r15, r12
 * jb      short loc_140BE4FE3
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rcx, [rsi+538h]
 * mov     rax, [rsi+1A0h]
 * call    KeGuardDispatchICall
 * movzx   eax, bl
 * mov     cr8, rax
 * xor     r11d, r11d
 * test    r14b, r14b
 * jz      loc_140BE51D2
 * mov     eax, [rsi+9DCh]
 * lea     ecx, [r11+10h]
 * test    cl, al
 * jz      loc_140BE51B1
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BE51B1
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * test    r13, r13
 * jz      short loc_140BE50AA
 * mov     rcx, 0B3B74BDEE4453415h
 * add     rcx, r13
 * jmp     short loc_140BE50AD
 * mov     rcx, r11
 * mov     [rsi+928h], rcx
 * mov     rcx, rsi
 * mov     edx, 930h
 * test    r13, r13
 * jz      short loc_140BE50C7
 * movsxd  rax, dword ptr [r13+0]
 * jmp     short loc_140BE50CA
 * mov     rax, r11
 * mov     [rdx+rcx], rax
 * mov     ebx, 1
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE51B6
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE51B6
 * test    bl, cl
 * jz      loc_140BE51B6
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE5155
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE5134
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE51B6
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BE519C
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * xor     r11d, r11d
 * jmp     short loc_140BE51B6
 * mov     ebx, 1
 * cmp     [r13+18h], rbx
 * jnz     short loc_140BE51D7
 * xor     r15d, r15d
 * mov     edx, r15d
 * mov     ecx, 844h
 * mov     rax, rsi
 * mov     [rcx+rax], edx
 * jmp     loc_140BD8B58
 * mov     ebx, 1
 * cmp     r15, r12
 * jnz     short loc_140BE51BC
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BE51BC
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * test    r13, r13
 * jz      short loc_140BE520D
 * mov     rcx, 0B3B74BDEE4453415h
 * add     rcx, r13
 * jmp     short loc_140BE5210
 * mov     rcx, r11
 * mov     [rsi+928h], rcx
 * mov     rcx, rsi
 * mov     edx, 930h
 * test    r13, r13
 * jz      short loc_140BE522A
 * movsxd  rax, dword ptr [r13+0]
 * jmp     short loc_140BE522D
 * mov     rax, r11
 * mov     [rcx+rdx], rax
 * mov     [rsi+938h], r15
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE51BC
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE51BC
 * test    bl, cl
 * jz      loc_140BE51BC
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE52B3
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE5292
 * btr     dword ptr [rsi+9DCh], 15h
 * xor     r15d, r15d
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140BE51BF
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE5301
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     loc_140BE51BF
 * mov     edx, 0FFFFFFFFh
 * and     r9d, 7Fh
 * mov     ebx, 1
 * cmp     r9d, 8
 * jb      short loc_140BE5347
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r14d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rbx
 * jnz     short loc_140BE5331
 * xor     r15d, r15d
 * test    r9d, r9d
 * jz      short loc_140BE5364
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r14d
 * xor     r8, rax
 * add     r10, rbx
 * rol     r8, cl
 * add     r9d, edx
 * jnz     short loc_140BE534F
 * mov     rcx, [r13+18h]
 * cmp     r8, rcx
 * jz      loc_140BE3398
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE5388
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * mov     ecx, [r13+20h]
 * add     rcx, rsi
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE3398
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE3398
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE3398
 * test    bl, cl
 * jz      loc_140BE3398
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE5451
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE5430
 * jmp     loc_140BDED6B
 * mov     r11d, 1000h
 * jmp     loc_140BD7FA4
 * mov     [rsi+840h], ecx
 * cmp     [rbp+8D0h+var_8E0], r15d
 * jz      short loc_140BE54E1
 * mov     rcx, gs:20h
 * mov     rax, [rsi+658h]
 * mov     rdx, [rax+rcx]
 * lea     rcx, [rbp+8D0h+var_260]
 * mov     rax, [rsi+698h]
 * add     rdx, [rsi+6B8h]
 * mov     rbx, [rdx+rax]
 * mov     rax, [rsi+1A8h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+440h]
 * lea     rcx, [rbp+8D0h+var_78]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+3A8h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+3B8h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     ebx, 1
 * mov     eax, [rsi+9D8h]
 * mov     ecx, 400004h
 * and     eax, ecx
 * cmp     eax, ecx
 * jnz     loc_140BE598F
 * mov     r10, [rsi+0AB8h]
 * mov     ecx, 2
 * mov     eax, [rsi+9DCh]
 * mov     r14d, [rsi+804h]
 * mov     r11, [rsi+0A40h]
 * mov     r12d, [rsi+828h]
 * mov     [rbp+8D0h+arg_8], r10
 * test    cl, al
 * jz      short loc_140BE552F
 * mov     r11, [rsi+5D0h]
 * mov     rax, [rsi+2C8h]
 * mov     r9, [rsi+170h]
 * mov     [rbp+8D0h+var_8D8], rax
 * mov     rax, [rsi+340h]
 * mov     [rbp+8D0h+var_8F0], rax
 * mov     [rbp+8D0h+var_950], r9
 * rdtsc
 * shl     rdx, 20h
 * mov     r13, 7010008004002001h
 * or      rax, rdx
 * mov     r8, rdi
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+8D0h+var_4B8], rdx
 * xor     rcx, rax
 * mov     rax, 0ABCC77118461CEFDh
 * mul     rcx
 * shr     rdx, 1Ah
 * imul    rax, rdx, 5F5E100h
 * sub     rcx, rax
 * sub     r8, rcx
 * mov     [rbp+8D0h+var_850], r8
 * test    dword ptr [rsi+9D8h], 2000000h
 * jz      loc_140BE5652
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+8D0h+var_4B0], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * mov     eax, 2
 * cmp     rcx, rax
 * jnb     short loc_140BE5652
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+8D0h+var_4A8], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * add     rcx, rbx
 * imul    rcx, r8
 * mov     [rbp+8D0h+var_850], rcx
 * mov     eax, [rsi+9D8h]
 * mov     r8d, 1
 * test    r8b, al
 * mov     rbx, r15
 * cmovz   r14d, r12d
 * lea     ecx, [r8+3Fh]
 * test    cl, al
 * jnz     short loc_140BE567B
 * xor     r8d, r8d
 * mov     r13d, r8d
 * jmp     loc_140BE574E
 * mov     r13d, r8d
 * rdtsc
 * shl     rdx, 20h
 * mov     r15, rsi
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     ecx, 15Dh
 * mov     rbx, rdx
 * mov     [rbp+8D0h+var_4A0], rdx
 * xor     rbx, rax
 * lea     rax, [rsi+0AE0h]
 * mov     r9, rbx
 * xor     r15, rbx
 * xor     [rax], r9
 * lea     rax, [rax-8]
 * ror     r9, cl
 * sub     ecx, r8d
 * jnz     short loc_140BE56C0
 * lea     r8, [r12-0AE8h]
 * shr     r8, 3
 * test    r8d, r8d
 * jz      short loc_140BE5720
 * movsxd  r10, r8d
 * add     rsi, 0AE0h
 * mov     rdi, r13
 * lea     r10, [rsi+r10*8]
 * mov     rdx, [r10]
 * lea     rax, [r15+r15]
 * mov     ecx, r8d
 * lea     r10, [r10-8]
 * ror     rdx, cl
 * mov     r15, rdx
 * xor     r15, rax
 * sub     r8d, edi
 * jnz     short loc_140BE56F1
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r10, [rbp+8D0h+arg_8]
 * mov     ecx, r14d
 * lea     rdx, [rsi+r12]
 * sub     ecx, r12d
 * shr     ecx, 3
 * test    ecx, ecx
 * jz      short loc_140BE574A
 * lea     rdx, [rdx+rcx*8]
 * mov     rax, r13
 * add     rdx, 0FFFFFFFFFFFFFFF8h
 * xor     [rdx], r9
 * lea     rdx, [rdx-8]
 * ror     r9, cl
 * sub     ecx, eax
 * jnz     short loc_140BE573C
 * mov     r9, [rbp+8D0h+var_950]
 * test    r10, r10
 * jz      short loc_140BE5770
 * mov     rax, [rbp+8D0h+var_8F0]
 * lea     r8, [rbp+8D0h+var_850]
 * mov     edx, r14d
 * mov     [rsp+9D0h+BugCheckParameter4], r10
 * mov     rcx, rsi
 * call    KeGuardDispatchICall
 * jmp     short loc_140BE57A8
 * xor     edx, edx
 * test    r11, r11
 * jnz     short loc_140BE578A
 * lea     r8, [rbp+8D0h+var_850]
 * xor     ecx, ecx
 * mov     rax, r9
 * call    KeGuardDispatchICall
 * jmp     short loc_140BE57A8
 * lea     rax, [rbp+8D0h+var_850]
 * xor     r9d, r9d
 * mov     [rsp+9D0h+BugCheckParameter4], rax
 * xor     r8d, r8d
 * mov     rax, [rbp+8D0h+var_8D8]
 * mov     rcx, r11
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    r13d, r13d
 * lea     r13d, [r11+1]
 * jz      loc_140BE598A
 * mov     r9, rsi
 * lea     rax, [rsi+0AE0h]
 * xor     r9, rbx
 * mov     ecx, 15Dh
 * xor     [rax], rbx
 * lea     rax, [rax-8]
 * ror     rbx, cl
 * sub     ecx, r13d
 * jnz     short loc_140BE57CA
 * lea     r8, [r12-0AE8h]
 * shr     r8, 3
 * test    r8d, r8d
 * jz      short loc_140BE5814
 * movsxd  r10, r8d
 * add     r10, 15Ch
 * lea     r10, [rsi+r10*8]
 * mov     rdx, [r10]
 * lea     rax, [r9+r9]
 * mov     ecx, r8d
 * lea     r10, [r10-8]
 * ror     rdx, cl
 * mov     r9, rdx
 * xor     r9, rax
 * sub     r8d, r13d
 * jnz     short loc_140BE57F8
 * sub     r14d, r12d
 * lea     rcx, [rsi+r12]
 * shr     r14d, 3
 * test    r14d, r14d
 * jz      short loc_140BE5840
 * mov     edx, r14d
 * dec     rdx
 * lea     rdx, [rcx+rdx*8]
 * xor     [rdx], rbx
 * mov     ecx, r14d
 * ror     rbx, cl
 * lea     rdx, [rdx-8]
 * sub     r14d, r13d
 * jnz     short loc_140BE582E
 * cmp     r9, r15
 * jz      loc_140BE598A
 * mov     rax, [rsi+588h]
 * mov     ecx, [rsi+804h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140BE5876
 * mov     rax, [rsi+588h]
 * mov     rcx, r9
 * xor     rcx, r15
 * mov     [rax+18h], rcx
 * xor     r15d, r15d
 * mov     r14, 0A3A03F5891C8B4E8h
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE599F
 * lea     rax, [rsi+r14]
 * mov     [rsi+920h], rax
 * mov     [rsi+928h], r15
 * mov     qword ptr [rsi+930h], 10Eh
 * mov     [rsi+938h], r9
 * mov     [rsi+918h], r13d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE599F
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE599F
 * test    r13b, cl
 * jz      loc_140BE599F
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE5931
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE5910
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE599F
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE5978
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * jmp     short loc_140BE599F
 * xor     r15d, r15d
 * jmp     short loc_140BE5995
 * mov     r13d, 1
 * mov     r14, 0A3A03F5891C8B4E8h
 * test    dword ptr [rsi+9D8h], 1000000h
 * jz      loc_140BE5AEE
 * mov     rbx, [rsi+9E0h]
 * mov     rax, [rsi+390h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jz      loc_140BE5AD2
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE5AD2
 * lea     rax, [rsi+r14]
 * mov     [rsi+920h], rax
 * mov     [rsi+928h], r15
 * mov     qword ptr [rsi+930h], 110h
 * mov     [rsi+938h], r15
 * mov     [rsi+918h], r13d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE5AD2
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE5AD2
 * test    r13b, cl
 * jz      loc_140BE5AD2
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE5A7B
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE5A5A
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE5AD2
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE5AC2
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rax, [rsi+388h]
 * lea     rdx, sub_140BEF550
 * xor     r9d, r9d
 * mov     r8, rsi
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE5BAC
 * test    dword ptr [rsi+9DCh], 200000h
 * jnz     loc_140BE5BAC
 * mov     rbx, 7010008004002001h
 * test    r13b, cl
 * jz      loc_140BE5BB6
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r11, [rsi+838h]
 * sub     eax, ecx
 * lea     r9, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r10, [r9+rcx*8]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     [rbp+8D0h+var_498], rdx
 * xor     rdx, rax
 * mov     [rsi+0A78h], rdx
 * jmp     short loc_140BE5B96
 * mov     r8, [r9]
 * mov     rax, rdx
 * movzx   ecx, dl
 * xor     rax, r8
 * and     ecx, 3Fh
 * mov     [r9], rax
 * ror     rdx, cl
 * xor     r8, r11
 * add     rdx, r8
 * xor     rdx, 0EFAh
 * add     r9, 8
 * cmp     r9, r10
 * jnz     short loc_140BE5B70
 * bts     dword ptr [rsi+9DCh], 15h
 * mov     [rsi+0A80h], rdx
 * jmp     short loc_140BE5BB6
 * mov     rbx, 7010008004002001h
 * test    dword ptr [rsi+9DCh], 100h
 * jz      short loc_140BE5BCD
 * mov     rax, [rbp+8D0h+var_8D0]
 * mov     [rbp+8D8h], rax
 * mov     r8d, [rsi+9D8h]
 * bt      r8d, 11h
 * jnb     loc_140BE5D31
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rbp+8D0h+var_490], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * mov     eax, 2
 * cmp     rcx, rax
 * jnb     loc_140BE5D31
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE5D31
 * lea     rax, [rsi+r14]
 * mov     [rsi+920h], rax
 * mov     [rsi+928h], r15
 * mov     qword ptr [rsi+930h], 108h
 * mov     [rsi+938h], r15
 * mov     [rsi+918h], r13d
 * bt      r8d, 1Dh
 * jb      loc_140BE5D31
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE5D31
 * test    r13b, r8b
 * jz      loc_140BE5D31
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE5CDA
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE5CB9
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE5D31
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE5D21
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     eax, [rsi+9D8h]
 * bt      eax, 1Dh
 * jb      short loc_140BE5DB1
 * bt      eax, 0Eh
 * jb      short loc_140BE5DB1
 * lea     rcx, [rsi+918h]
 * cmp     [rcx], r15d
 * jz      short loc_140BE5DB1
 * mov     rdx, [rbp+8D0h+arg_0]
 * test    dword ptr [rdx+9D8h], 4000h
 * jnz     short loc_140BE5D6B
 * cmp     [rdx+918h], r15d
 * jnz     short loc_140BE5DB1
 * mov     r8d, 28h ; '('
 * add     rdx, 918h
 * lea     r9d, [r8-23h]
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r13
 * jnz     short loc_140BE5D7C
 * test    r8d, r8d
 * jz      short loc_140BE5DB1
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     r8d, esi
 * jnz     short loc_140BE5D9D
 * mov     rsi, [rsp+9D0h+var_970]
 * test    dword ptr [rsi+9D8h], 4000h
 * jnz     short loc_140BE5DCA
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE694B
 * mov     eax, [rsi+0A70h]
 * test    eax, eax
 * jz      loc_140BE694B
 * lea     r14, [rsi+rax]
 * mov     r11, [r14+8]
 * mov     [rsp+9D0h+var_968], r14
 * test    r11, r11
 * jz      loc_140BE616B
 * mov     r9d, [r14+10h]
 * mov     r8, r11
 * add     [rsi+848h], r9d
 * mov     rax, r11
 * mov     r10d, [rsi+834h]
 * mov     r12, [rsi+838h]
 * lea     rcx, [r11+r9]
 * cmp     r11, rcx
 * jnb     short loc_140BE5E26
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BE5E1B
 * mov     r15d, r9d
 * mov     rbx, r12
 * shr     r15d, 7
 * test    r15d, r15d
 * jz      short loc_140BE5E9C
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140BE5E44
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r10d, eax
 * mov     [rbp+8D0h+var_488], rdx
 * xor     r10d, edx
 * mov     edx, 0FFFFFFFFh
 * and     r10d, 3Fh
 * cmovz   r10d, r13d
 * add     r15d, edx
 * jnz     short loc_140BE5E3F
 * mov     rsi, [rsp+9D0h+var_970]
 * jmp     short loc_140BE5EA1
 * mov     edx, 0FFFFFFFFh
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140BE5EC8
 * mov     eax, r9d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140BE5EB2
 * xor     r15d, r15d
 * test    r9d, r9d
 * jz      short loc_140BE5EE5
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     r9d, edx
 * jnz     short loc_140BE5ED0
 * mov     rax, rbx
 * jmp     short loc_140BE5EEC
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BE5EEA
 * btr     ebx, 1Fh
 * mov     r12d, r15d
 * cmp     ebx, [r14+14h]
 * jz      loc_140BE6128
 * cmp     [r14], r15d
 * jnz     short loc_140BE5F13
 * cmp     [r14+18h], r15d
 * cmovnz  r12d, r13d
 * mov     ecx, [r14+10h]
 * mov     rdx, [r14+8]
 * test    rcx, rcx
 * jz      loc_140BE5FEA
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140BE5FEA
 * mov     r13, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r15, rdx
 * lea     rax, [rcx-1]
 * and     r15, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rbp+8D0h+var_950], rax
 * lea     rax, [r15-1]
 * mov     [rbp+8D0h+arg_8], rax
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140BE5FAC
 * test    r12d, r12d
 * jnz     short loc_140BE5FDF
 * lea     eax, [r12+1]
 * cmp     r13b, al
 * ja      short loc_140BE5FB0
 * movzx   eax, r13b
 * mov     cr8, rax
 * mov     al, [r15]
 * mov     rax, cr8
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140BE5F6B
 * test    eax, eax
 * js      short loc_140BE5FDF
 * mov     rax, [rbp+8D0h+arg_8]
 * mov     ecx, 1000h
 * add     rax, rcx
 * add     r15, rcx
 * mov     [rbp+8D0h+arg_8], rax
 * cmp     rax, [rbp+8D0h+var_950]
 * jnz     short loc_140BE5F6B
 * movzx   eax, r13b
 * mov     cr8, rax
 * xor     r15d, r15d
 * jmp     loc_140BE6128
 * movzx   eax, r13b
 * mov     cr8, rax
 * xor     r15d, r15d
 * mov     eax, [r14+14h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE6007
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r14+8]
 * cmp     [rsi+918h], r15d
 * jnz     loc_140BE6128
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r14
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r14]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], edx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE6128
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140BE6128
 * test    dl, cl
 * jz      loc_140BE6128
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE60D1
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE60B0
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140BE6128
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140BE6118
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140BED384
 * mov     rcx, [r14+18h]
 * mov     rax, [rsi+108h]
 * call    KeGuardDispatchICall
 * mov     [r14+8], r15
 * mov     [r14+10h], r15d
 * mov     eax, [rsi+848h]
 * mov     [rsi+848h], eax
 * mov     rcx, [rsi+838h]
 * mov     rax, rcx
 * jmp     short loc_140BE615A
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BE6158
 * btr     ecx, 1Fh
 * mov     [r14+14h], ecx
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+8D0h+var_480], rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jnz     loc_140BE6CE8
 * lea     r12, [r14+18h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * mov     rbx, rdx
 * mov     [rbp+8D0h+var_478], rdx
 * xor     ebx, eax
 * and     ebx, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * lea     r8d, [rbx+1]
 * xor     rax, rdx
 * mov     [rbp+8D0h+var_470], rdx
 * xor     edx, edx
 * div     r8
 * mov     eax, [rsi+9D8h]
 * mov     r8d, [rsi+830h]
 * and     eax, 8000000h
 * neg     eax
 * mov     r15, rdx
 * mov     rax, [rsi+100h]
 * lea     edx, [rbx+0AE8h]
 * sbb     rcx, rcx
 * and     rcx, 0FFFFFFFFFFFFFFC0h
 * add     rcx, 82h
 * call    KeGuardDispatchICall
 * mov     r11, rax
 * test    rax, rax
 * jnz     short loc_140BE6260
 * lea     ebx, [rax+1]
 * add     [rsi+0A60h], ebx
 * jmp     loc_140BE6953
 * mov     r9d, r15d
 * mov     r8, r11
 * cmp     r15d, 8
 * jb      short loc_140BE62BE
 * mov     r10d, r15d
 * mov     esi, 1
 * shr     r10, 3
 * mov     r12, 7010008004002001h
 * rdtsc
 * shl     rdx, 20h
 * add     r9d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * mov     [rbp+8D0h+var_468], rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r10, rsi
 * jnz     short loc_140BE6282
 * mov     rsi, [rsp+9D0h+var_970]
 * lea     r12, [r14+18h]
 * mov     r10d, 1
 * test    r9d, r9d
 * jz      short loc_140BE6307
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     [rbp+8D0h+var_460], rdx
 * xor     rdx, rax
 * mov     eax, 0FFFFFFFFh
 * mov     [r8], dl
 * add     r8, r10
 * shr     rdx, 8
 * add     r9d, eax
 * jnz     short loc_140BE62F8
 * mov     r8d, r15d
 * sub     ebx, r15d
 * add     r8, 0AE8h
 * add     r8, r11
 * cmp     ebx, 8
 * jb      short loc_140BE6364
 * mov     r9d, ebx
 * mov     r14, 7010008004002001h
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     ebx, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * mov     [rbp+8D0h+var_458], rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r9, r10
 * jnz     short loc_140BE632D
 * mov     r14, [rsp+9D0h+var_968]
 * test    ebx, ebx
 * jz      short loc_140BE63A5
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     [rbp+8D0h+var_450], rdx
 * xor     rdx, rax
 * mov     eax, 0FFFFFFFFh
 * mov     [r8], dl
 * add     r8, r10
 * shr     rdx, 8
 * add     ebx, eax
 * jnz     short loc_140BE6397
 * test    r12, r12
 * jz      short loc_140BE63AE
 * mov     [r12], r11
 * mov     ecx, r15d
 * add     rcx, r11
 * xor     r11d, r11d
 * test    rcx, rcx
 * jz      loc_140BE694E
 * mov     r10d, 0AE8h
 * mov     [r14+8], rcx
 * mov     rdx, rsi
 * mov     [r14+10h], r10d
 * mov     r8d, r10d
 * lea     r12d, [r11+1]
 * mov     r9, rcx
 * mov     esi, 15Dh
 * mov     rax, [rdx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rdx, 8
 * add     rcx, 8
 * sub     rsi, r12
 * jnz     short loc_140BE63E0
 * mov     rsi, [rsp+9D0h+var_970]
 * test    r8d, r8d
 * jz      short loc_140BE6416
 * mov     r14d, 0FFFFFFFFh
 * mov     al, [rdx]
 * add     rdx, r12
 * mov     [rcx], al
 * add     rcx, r12
 * add     r8d, r14d
 * jnz     short loc_140BE6407
 * mov     r13d, [r9+9D8h]
 * mov     r14, 7010008004002001h
 * bts     r13d, 12h
 * mov     [r9+9D8h], r13d
 * and     r13d, 0FFFFFFFEh
 * mov     [r9+804h], r10d
 * mov     [r9+828h], r10d
 * mov     [r9+9D8h], r13d
 * mov     [r9+0A74h], r10d
 * mov     eax, [r9+97Ch]
 * mov     dword ptr [rsp+9D0h+var_960], eax
 * mov     rax, [r9+4E0h]
 * mov     [rbp+8D0h+var_8D8], rax
 * mov     rax, [r9+5B8h]
 * mov     [rbp+8D0h+var_8F0], rax
 * mov     dword ptr [r9+0C4h], 144h
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * mov     r15, rdx
 * mov     [rbp+8D0h+var_448], rdx
 * xor     r15, rax
 * jz      short loc_140BE647F
 * mov     rax, [r9+7D8h]
 * lea     rcx, [r9+7B8h]
 * mov     r14, [rsp+9D0h+var_968]
 * lea     rdx, [rbp+8D0h+var_128]
 * mov     r11d, 20h ; ' '
 * mov     [rbp+8D0h+var_8D0], rax
 * mov     eax, [r9+848h]
 * mov     r8d, r11d
 * mov     dword ptr [rbp+8D0h+arg_8], eax
 * lea     ebx, [r11-1Ch]
 * mov     r10d, ebx
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r10, r12
 * jnz     short loc_140BE64E2
 * test    r8d, r8d
 * jz      short loc_140BE6517
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [rdx], al
 * add     rdx, r12
 * add     r8d, esi
 * jnz     short loc_140BE6503
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     [r9+7D8h], r10
 * lea     rax, [r9+7B8h]
 * mov     [r9+848h], r10d
 * mov     ecx, r11d
 * mov     rdx, rbx
 * mov     [rax], r10
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r12
 * jnz     short loc_140BE6532
 * test    ecx, ecx
 * jz      short loc_140BE6554
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r10b
 * add     rax, r12
 * add     ecx, edx
 * jnz     short loc_140BE654A
 * mov     r11d, [r9+804h]
 * mov     r10, r9
 * add     [r9+848h], r11d
 * mov     rax, r9
 * mov     ebx, [r9+834h]
 * mov     r8, [r9+838h]
 * lea     rcx, [r9+r11]
 * cmp     r9, rcx
 * jnb     short loc_140BE658F
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BE6584
 * mov     r12d, r11d
 * mov     edx, 1
 * shr     r12d, 7
 * test    r12d, r12d
 * jz      short loc_140BE6615
 * mov     rdi, r8
 * mov     rsi, 7010008004002001h
 * mov     r14d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, ebx
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140BE65B8
 * mov     rcx, r10
 * sub     rcx, r9
 * xor     rcx, rdi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     ebx, edx
 * mov     [rbp+8D0h+var_440], rdx
 * xor     ebx, eax
 * mov     edx, 1
 * and     ebx, 3Fh
 * cmovz   ebx, edx
 * add     r12d, r14d
 * jnz     short loc_140BE65B3
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r14, [rsp+9D0h+var_968]
 * and     r11d, 7Fh
 * cmp     r11d, 8
 * jb      short loc_140BE663B
 * mov     eax, r11d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, ebx
 * rol     r8, cl
 * add     r10, 8
 * add     r11d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140BE6626
 * xor     r12d, r12d
 * test    r11d, r11d
 * jz      short loc_140BE6661
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, ebx
 * xor     r8, rax
 * add     r10, rdx
 * rol     r8, cl
 * add     r11d, esi
 * jnz     short loc_140BE6648
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     ecx, dword ptr [rbp+8D0h+arg_8]
 * lea     rdx, [r9+7B8h]
 * mov     rax, [rbp+8D0h+var_8D0]
 * mov     r10d, 20h ; ' '
 * mov     [r9+7D8h], rax
 * add     [r9+848h], ecx
 * lea     rcx, [rbp+8D0h+var_128]
 * lea     ebx, [r10-1Fh]
 * lea     r11d, [r10-1Ch]
 * mov     rax, [rcx]
 * add     r10d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r11, rbx
 * jnz     short loc_140BE6695
 * test    r10d, r10d
 * jz      short loc_140BE66CB
 * mov     r14d, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, rbx
 * mov     [rdx], al
 * add     rdx, rbx
 * add     r10d, r14d
 * jnz     short loc_140BE66B7
 * mov     r14, [rsp+9D0h+var_968]
 * mov     [r9+7D8h], r8
 * test    dword ptr [r9+9D8h], 20000000h
 * jnz     loc_140BE681E
 * mov     rax, r9
 * mov     ecx, r12d
 * xor     [rax], r15
 * add     ecx, ebx
 * add     rax, 8
 * cmp     ecx, 19h
 * jb      short loc_140BE66E9
 * add     rax, 0A18h
 * mov     ecx, 144h
 * xor     [rax], r15
 * lea     rdx, [rbp+8D0h+var_798]
 * ror     r15, cl
 * lea     rax, [rax-8]
 * mov     [rbp+8D0h+var_798], r15
 * and     r15d, 3Fh
 * btc     [rdx], r15
 * sub     ecx, ebx
 * jz      short loc_140BE672F
 * mov     r15, [rbp+8D0h+var_798]
 * jmp     short loc_140BE6702
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+8D0h+var_438], rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jnz     loc_140BE681E
 * mov     r15d, dword ptr [rsp+9D0h+var_960]
 * mov     ecx, r9d
 * mov     rdi, [rbp+8D0h+var_8D8]
 * mov     r10, r9
 * mov     r11d, r12d
 * ror     r10, cl
 * mov     r12, [rbp+8D0h+var_8F0]
 * mov     rbx, r9
 * mov     r14d, 1
 * mov     eax, r11d
 * add     rax, rbx
 * sub     [r9], rax
 * mov     rcx, [r9]
 * bt      r13d, 8
 * jb      short loc_140BE67C5
 * mov     rax, rdi
 * xor     rax, rcx
 * mov     ecx, r12d
 * bswap   rax
 * xor     rax, r10
 * ror     rax, cl
 * xor     rax, r12
 * jmp     short loc_140BE67CB
 * mov     rax, r10
 * xor     rax, rcx
 * mov     rcx, r9
 * mov     edx, 0C8h
 * sub     edx, r11d
 * mov     [rcx], rax
 * mov     ecx, [r9]
 * mov     r8d, ecx
 * mov     eax, r11d
 * not     ecx
 * xor     rdx, rax
 * xor     r8d, 0EFAh
 * ror     rdx, cl
 * add     r9, 8
 * xor     r10, rdx
 * mov     cl, r8b
 * rol     r10, cl
 * add     r11d, r14d
 * add     r10, rbx
 * xor     r10, r15
 * cmp     r11d, 19h
 * jb      short loc_140BE679B
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r14, [rsp+9D0h+var_968]
 * mov     r15, [r14+8]
 * mov     r10d, [r14+10h]
 * mov     r9, r15
 * add     [rsi+848h], r10d
 * mov     rax, r15
 * mov     r11d, [rsi+834h]
 * mov     r12, [rsi+838h]
 * lea     rcx, [r15+r10]
 * cmp     r15, rcx
 * jnb     short loc_140BE685A
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BE684F
 * mov     ebx, r10d
 * mov     r8, r12
 * shr     ebx, 7
 * test    ebx, ebx
 * jz      short loc_140BE68D8
 * mov     rsi, 7010008004002001h
 * mov     r13d, 1
 * mov     r14d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r13
 * jnz     short loc_140BE6882
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+8D0h+var_430], rdx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, r13d
 * add     ebx, r14d
 * jnz     short loc_140BE687D
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     r14, [rsp+9D0h+var_968]
 * and     r10d, 7Fh
 * mov     ebx, 1
 * cmp     r10d, 8
 * jb      short loc_140BE6904
 * mov     eax, r10d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, rbx
 * jnz     short loc_140BE68EE
 * test    r10d, r10d
 * jz      short loc_140BE6928
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, rbx
 * rol     r8, cl
 * add     r10d, esi
 * jnz     short loc_140BE690E
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     rax, r8
 * shr     rax, 1Fh
 * xor     r11d, r11d
 * jmp     short loc_140BE693B
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BE6934
 * btr     r8d, 1Fh
 * mov     [r14+14h], r8d
 * jmp     short loc_140BE6953
 * xor     r11d, r11d
 * mov     ebx, 1
 * mov     r8, 7010008004002001h
 * mov     r12d, [rsi+9D8h]
 * mov     dword ptr [rbp+8D0h+arg_8], r11d
 * mov     [rsp+9D0h+var_978], r11
 * mov     dword ptr [rsp+9D0h+var_960], r12d
 * bt      r12d, 1Dh
 * jb      loc_140BE7026
 * mov     r13, [rbp+8D0h+arg_0]
 * cmp     rsi, r13
 * jnz     loc_140BE709B
 * bt      r12d, 0Eh
 * jb      short loc_140BE69A4
 * cmp     [rsi+918h], r11d
 * jnz     loc_140BE6E15
 * mov     r8d, [r13+944h]
 * mov     rcx, r13
 * mov     edx, [r13+804h]
 * call    sub_140BECAF8
 * xor     r14d, r14d
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140BE6E18
 * mov     ecx, [rsi+97Ch]
 * mov     r13d, [rsi+9D8h]
 * mov     r15d, [rsi+0A74h]
 * mov     rax, [rax+7E8h]
 * add     r15d, 0FFFFFF38h
 * mov     [rbp+8D0h+var_8F8], ecx
 * mov     rcx, [rsi+4E0h]
 * mov     [rbp+8D0h+var_8F0], rcx
 * mov     rcx, [rsi+5B8h]
 * shr     r15d, 3
 * mov     dword ptr [rbp+8D0h+arg_8], r13d
 * mov     r13, 7010008004002001h
 * mov     [rbp+8D0h+var_8D0], rcx
 * mov     [rsp+9D0h+var_978], rax
 * mov     [rsi+0C4h], r15d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * mov     rbx, rdx
 * mov     [rbp+8D0h+var_428], rdx
 * xor     rbx, rax
 * jz      short loc_140BE6A25
 * mov     rax, [rsi+7D8h]
 * lea     rcx, [rsi+7B8h]
 * mov     r13d, dword ptr [rbp+8D0h+arg_8]
 * lea     rdx, [rbp+8D0h+var_108]
 * mov     r10d, 20h ; ' '
 * mov     [rbp+8D0h+var_950], rax
 * mov     eax, [rsi+848h]
 * mov     r8d, r10d
 * mov     dword ptr [rsp+9D0h+var_960], eax
 * lea     r11d, [r10-1Ch]
 * mov     r9d, r11d
 * lea     r12d, [r10-1Fh]
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r12
 * jnz     short loc_140BE6A8B
 * test    r8d, r8d
 * jz      short loc_140BE6AC3
 * mov     r13d, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [rdx], al
 * add     rdx, r12
 * add     r8d, r13d
 * jnz     short loc_140BE6AAD
 * mov     r13d, dword ptr [rbp+8D0h+arg_8]
 * mov     [rsi+7D8h], r14
 * lea     rax, [rsi+7B8h]
 * mov     [rsi+848h], r14d
 * mov     ecx, r10d
 * mov     rdx, r11
 * mov     [rax], r14
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r12
 * jnz     short loc_140BE6ADE
 * mov     edx, 0FFFFFFFFh
 * test    ecx, ecx
 * jz      short loc_140BE6B00
 * mov     [rax], r14b
 * add     rax, r12
 * add     ecx, edx
 * jnz     short loc_140BE6AF6
 * mov     r10d, [rsi+804h]
 * mov     r9, rsi
 * add     [rsi+848h], r10d
 * mov     rax, rsi
 * mov     r11d, [rsi+834h]
 * mov     r12, [rsi+838h]
 * lea     rcx, [rsi+r10]
 * cmp     rsi, rcx
 * jnb     short loc_140BE6B3C
 * mov     r8d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r8
 * cmp     rax, rcx
 * jb      short loc_140BE6B31
 * mov     r14d, r10d
 * mov     r8, r12
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140BE6BBE
 * mov     edi, 1
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rdi
 * jnz     short loc_140BE6B5F
 * mov     rcx, r9
 * sub     rcx, rsi
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+8D0h+var_420], rdx
 * xor     r11d, eax
 * mov     edx, 0FFFFFFFFh
 * and     r11d, 3Fh
 * cmovz   r11d, edi
 * add     r14d, edx
 * jnz     short loc_140BE6B5A
 * mov     r13d, dword ptr [rbp+8D0h+arg_8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r10d, 7Fh
 * mov     r12d, 1
 * cmp     r10d, 8
 * jb      short loc_140BE6BEB
 * mov     eax, r10d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140BE6BD5
 * xor     r14d, r14d
 * test    r10d, r10d
 * jz      short loc_140BE6C08
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, r12
 * rol     r8, cl
 * add     r10d, edx
 * jnz     short loc_140BE6BF3
 * mov     ecx, dword ptr [rsp+9D0h+var_960]
 * lea     rdx, [rsi+7B8h]
 * mov     rax, [rbp+8D0h+var_950]
 * mov     r9d, 4
 * mov     [rsi+7D8h], rax
 * add     [rsi+848h], ecx
 * lea     rcx, [rbp+8D0h+var_108]
 * lea     r10d, [r9+1Ch]
 * mov     rax, [rcx]
 * add     r10d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r12
 * jnz     short loc_140BE6C35
 * test    r10d, r10d
 * jz      short loc_140BE6C6D
 * mov     r13d, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [rdx], al
 * add     rdx, r12
 * add     r10d, r13d
 * jnz     short loc_140BE6C57
 * mov     r13d, dword ptr [rbp+8D0h+arg_8]
 * mov     [rsi+7D8h], r8
 * test    dword ptr [rsi+9D8h], 20000000h
 * jnz     loc_140BE6E09
 * mov     rcx, rsi
 * mov     eax, r14d
 * mov     r11d, 19h
 * xor     [rcx], rbx
 * add     eax, r12d
 * lea     rcx, [rcx+8]
 * cmp     eax, r11d
 * jb      short loc_140BE6C90
 * mov     [rbp+8D0h+var_800], rbx
 * mov     r8d, r15d
 * test    r15d, r15d
 * jz      short loc_140BE6CF4
 * mov     edx, r15d
 * dec     rdx
 * lea     rdx, [rcx+rdx*8]
 * xor     [rdx], rbx
 * lea     rax, [rbp+8D0h+var_800]
 * mov     ecx, r8d
 * lea     rdx, [rdx-8]
 * ror     rbx, cl
 * mov     [rbp+8D0h+var_800], rbx
 * and     ebx, 3Fh
 * btc     [rax], rbx
 * sub     r8d, r12d
 * jz      short loc_140BE6CF4
 * mov     rbx, [rbp+8D0h+var_800]
 * jmp     short loc_140BE6CB8
 * xor     r11d, r11d
 * lea     ebx, [r11+1]
 * jmp     loc_140BE695D
 * bt      r13d, 12h
 * jnb     short loc_140BE6D49
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rbp+8D0h+var_418], rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jz      short loc_140BE6D52
 * jmp     loc_140BE6E09
 * test    r13b, r13b
 * js      loc_140BE6E09
 * mov     r12, [rbp+8D0h+var_8D0]
 * mov     ecx, esi
 * mov     rdi, [rbp+8D0h+var_8F0]
 * mov     r9, rsi
 * mov     ebx, r11d
 * ror     r9, cl
 * mov     r11d, r14d
 * mov     r10, rsi
 * mov     r14d, [rbp+8D0h+var_8F8]
 * mov     eax, r11d
 * add     rax, rsi
 * sub     [r10], rax
 * mov     rcx, [r10]
 * bt      r13d, 8
 * jb      short loc_140BE6D99
 * mov     rax, rdi
 * xor     rax, rcx
 * mov     ecx, r12d
 * bswap   rax
 * xor     rax, r9
 * ror     rax, cl
 * xor     rax, r12
 * jmp     short loc_140BE6D9F
 * mov     rax, r9
 * xor     rax, rcx
 * mov     rcx, r10
 * mov     edx, 0C8h
 * sub     edx, r11d
 * mov     [rcx], rax
 * mov     ecx, [r10]
 * mov     r8d, ecx
 * mov     eax, r11d
 * not     ecx
 * xor     rdx, rax
 * xor     r8d, 0EFAh
 * ror     rdx, cl
 * lea     eax, [r11+1]
 * xor     r9, rdx
 * mov     cl, r8b
 * rol     r9, cl
 * add     r10, 8
 * add     r9, rsi
 * mov     r11d, eax
 * xor     r9, r14
 * cmp     eax, 19h
 * jnz     short loc_140BE6DF3
 * bt      r13d, 12h
 * lea     eax, [r11-19h]
 * cmovnb  eax, r15d
 * add     ebx, eax
 * cmp     r11d, ebx
 * jb      loc_140BE6D6F
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r12d, 1
 * mov     dword ptr [rbp+8D0h+arg_8], r12d
 * jmp     loc_140BE74BB
 * xor     r14d, r14d
 * mov     r10d, 20h ; ' '
 * mov     [r13+0C4h], ebx
 * mov     r15, [r13+7D8h]
 * lea     rcx, [r13+7B8h]
 * mov     r12d, [r13+848h]
 * lea     rdx, [rbp+8D0h+var_E8]
 * mov     rsi, r13
 * mov     [rbp+8D0h+var_950], r15
 * lea     r11d, [r10-1Ch]
 * mov     dword ptr [rsp+9D0h+var_960], r12d
 * mov     r9d, r11d
 * mov     r8d, r10d
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, rbx
 * jnz     short loc_140BE6E57
 * mov     r9d, 0FFFFFFFFh
 * test    r8d, r8d
 * jz      short loc_140BE6E88
 * mov     al, [rcx]
 * add     rcx, rbx
 * mov     [rdx], al
 * add     rdx, rbx
 * add     r8d, r9d
 * jnz     short loc_140BE6E79
 * mov     [r13+7D8h], r14
 * lea     rax, [r13+7B8h]
 * mov     [r13+848h], r14d
 * mov     ecx, r10d
 * mov     rdx, r11
 * mov     [rax], r14
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140BE6EA3
 * test    ecx, ecx
 * jz      short loc_140BE6EC1
 * mov     [rax], r14b
 * add     rax, rbx
 * add     ecx, r9d
 * jnz     short loc_140BE6EB6
 * mov     r11d, [r13+804h]
 * mov     r9, r13
 * add     [r13+848h], r11d
 * mov     rax, r13
 * mov     r10d, [r13+834h]
 * mov     r14, [r13+838h]
 * lea     rcx, [r11+r13]
 * cmp     r13, rcx
 * jnb     short loc_140BE6EFC
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140BE6EF1
 * mov     ebx, r11d
 * mov     r8, r14
 * shr     ebx, 7
 * test    ebx, ebx
 * jz      short loc_140BE6F7F
 * mov     edi, 1
 * mov     r12d, 0FFFFFFFFh
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rdi
 * jnz     short loc_140BE6F23
 * mov     rcx, r9
 * sub     rcx, r13
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+8D0h+var_410], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, edi
 * add     ebx, r12d
 * jnz     short loc_140BE6F1E
 * mov     r15, [rbp+8D0h+var_950]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r12d, dword ptr [rsp+9D0h+var_960]
 * and     r11d, 7Fh
 * mov     ebx, 1
 * cmp     r11d, 8
 * jb      short loc_140BE6FAB
 * mov     eax, r11d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     r11d, 0FFFFFFF8h
 * sub     rax, rbx
 * jnz     short loc_140BE6F95
 * mov     r14d, 0FFFFFFFFh
 * test    r11d, r11d
 * jz      short loc_140BE6FCB
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, rbx
 * rol     r8, cl
 * add     r11d, r14d
 * jnz     short loc_140BE6FB6
 * mov     r9d, 4
 * mov     [r13+7D8h], r15
 * add     [r13+848h], r12d
 * lea     rcx, [rbp+8D0h+var_E8]
 * lea     rdx, [r13+7B8h]
 * lea     r10d, [r9+1Ch]
 * mov     rax, [rcx]
 * add     r10d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, rbx
 * jnz     short loc_140BE6FF1
 * xor     r11d, r11d
 * test    r10d, r10d
 * jz      short loc_140BE701F
 * mov     al, [rcx]
 * add     rcx, rbx
 * mov     [rdx], al
 * add     rdx, rbx
 * add     r10d, r14d
 * jnz     short loc_140BE7010
 * mov     [r13+7D8h], r8
 * mov     r14d, [rsi+9D8h]
 * mov     r15, r11
 * bt      r14d, 1Dh
 * jb      loc_140BE7558
 * test    r14b, r14b
 * js      loc_140BE7542
 * mov     eax, [rsi+97Ch]
 * mov     ecx, esi
 * mov     r12, [rsi+5B8h]
 * mov     r9, rsi
 * mov     r13, [rsi+4E0h]
 * mov     r10, rsi
 * ror     r9, cl
 * mov     ebx, r11d
 * mov     [rbp+8D0h+var_950], rax
 * mov     rcx, [r10]
 * sub     rcx, r11
 * sub     rcx, rsi
 * mov     [r10], rcx
 * bt      r14d, 8
 * jb      loc_140BE74F3
 * mov     rax, r13
 * xor     rax, rcx
 * mov     ecx, r12d
 * bswap   rax
 * xor     rax, r9
 * ror     rax, cl
 * xor     rax, r12
 * jmp     loc_140BE74F9
 * mov     ecx, [rsi+97Ch]
 * mov     r15d, [rsi+0A74h]
 * mov     rax, [rsi+7E8h]
 * add     r15d, 0FFFFFF38h
 * mov     [rbp+8D0h+var_8F8], ecx
 * mov     rcx, [rsi+4E0h]
 * mov     [rbp+8D0h+var_8F0], rcx
 * mov     rcx, [rsi+5B8h]
 * shr     r15d, 3
 * mov     [rbp+8D0h+var_8D0], rcx
 * mov     [rsp+9D0h+var_978], rax
 * mov     [rsi+0C4h], r15d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * mov     [rbp+8D0h+var_408], rdx
 * xor     rbx, rax
 * jz      short loc_140BE70DF
 * mov     rax, [rsi+7D8h]
 * lea     rcx, [rsi+7B8h]
 * mov     r10d, 20h ; ' '
 * mov     [rbp+8D0h+var_950], rax
 * mov     eax, [rsi+848h]
 * lea     rdx, [rbp+8D0h+var_C8]
 * mov     dword ptr [rbp+8D0h+arg_8], eax
 * mov     r8d, r10d
 * mov     r13d, 0FFFFFFF8h
 * lea     r11d, [r10-1Ch]
 * mov     r9d, r11d
 * lea     r14d, [r10-1Fh]
 * mov     rax, [rcx]
 * add     r8d, r13d
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r14
 * jnz     short loc_140BE7149
 * test    r8d, r8d
 * jz      short loc_140BE717D
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r14
 * mov     [rdx], al
 * add     rdx, r14
 * add     r8d, esi
 * jnz     short loc_140BE7169
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     [rsi+7D8h], r9
 * lea     rax, [rsi+7B8h]
 * mov     [rsi+848h], r9d
 * mov     ecx, r10d
 * mov     rdx, r11
 * mov     [rax], r9
 * add     ecx, r13d
 * add     rax, 8
 * sub     rdx, r14
 * jnz     short loc_140BE7198
 * mov     edx, 0FFFFFFFFh
 * test    ecx, ecx
 * jz      short loc_140BE71BA
 * mov     [rax], r9b
 * add     rax, r14
 * add     ecx, edx
 * jnz     short loc_140BE71B0
 * mov     r11d, [rsi+804h]
 * mov     r9, rsi
 * add     [rsi+848h], r11d
 * mov     rax, rsi
 * mov     r10d, [rsi+834h]
 * mov     r13, [rsi+838h]
 * lea     rcx, [rsi+r11]
 * cmp     rsi, rcx
 * jnb     short loc_140BE71F6
 * mov     r8d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r8
 * cmp     rax, rcx
 * jb      short loc_140BE71EB
 * mov     r14d, r11d
 * mov     r8, r13
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140BE7276
 * mov     edi, 1
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rdi
 * jnz     short loc_140BE7219
 * mov     rcx, r9
 * sub     rcx, rsi
 * xor     rcx, r13
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+8D0h+var_400], rdx
 * xor     r10d, eax
 * mov     edx, 0FFFFFFFFh
 * and     r10d, 3Fh
 * cmovz   r10d, edi
 * add     r14d, edx
 * jnz     short loc_140BE7214
 * mov     r12d, dword ptr [rsp+9D0h+var_960]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r11d, 7Fh
 * mov     r13d, 1
 * cmp     r11d, 8
 * jb      short loc_140BE72A3
 * mov     eax, r11d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     r11d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140BE728D
 * xor     r14d, r14d
 * test    r11d, r11d
 * jz      short loc_140BE72C0
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r13
 * rol     r8, cl
 * add     r11d, edx
 * jnz     short loc_140BE72AB
 * mov     ecx, dword ptr [rbp+8D0h+arg_8]
 * lea     rdx, [rsi+7B8h]
 * mov     rax, [rbp+8D0h+var_950]
 * mov     r9d, 4
 * mov     [rsi+7D8h], rax
 * add     [rsi+848h], ecx
 * lea     rcx, [rbp+8D0h+var_C8]
 * lea     r10d, [r9+1Ch]
 * mov     rax, [rcx]
 * add     r10d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r13
 * jnz     short loc_140BE72EF
 * test    r10d, r10d
 * jz      short loc_140BE7324
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     r10d, esi
 * jnz     short loc_140BE7310
 * mov     rsi, [rsp+9D0h+var_970]
 * mov     [rsi+7D8h], r8
 * test    dword ptr [rsi+9D8h], 20000000h
 * jnz     loc_140BE74B4
 * mov     rcx, rsi
 * mov     eax, r14d
 * mov     r11d, 19h
 * xor     [rcx], rbx
 * add     eax, r13d
 * lea     rcx, [rcx+8]
 * cmp     eax, r11d
 * jb      short loc_140BE7347
 * mov     [rbp+8D0h+var_7F8], rbx
 * mov     r8d, r15d
 * test    r15d, r15d
 * jz      short loc_140BE739F
 * mov     edx, r15d
 * dec     rdx
 * lea     rdx, [rcx+rdx*8]
 * xor     [rdx], rbx
 * lea     rax, [rbp+8D0h+var_7F8]
 * mov     ecx, r8d
 * lea     rdx, [rdx-8]
 * ror     rbx, cl
 * mov     [rbp+8D0h+var_7F8], rbx
 * and     ebx, 3Fh
 * btc     [rax], rbx
 * sub     r8d, r13d
 * jz      short loc_140BE739F
 * mov     rbx, [rbp+8D0h+var_7F8]
 * jmp     short loc_140BE736F
 * bt      r12d, 12h
 * jnb     short loc_140BE73F4
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rbp+8D0h+var_3F8], rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jz      short loc_140BE73FD
 * jmp     loc_140BE74B4
 * test    r12b, r12b
 * js      loc_140BE74B4
 * mov     r13, [rbp+8D0h+var_8D0]
 * mov     ecx, esi
 * mov     rdi, [rbp+8D0h+var_8F0]
 * mov     r9, rsi
 * mov     ebx, r11d
 * ror     r9, cl
 * mov     r11d, r14d
 * mov     r10, rsi
 * mov     r14d, [rbp+8D0h+var_8F8]
 * mov     eax, r11d
 * add     rax, rsi
 * sub     [r10], rax
 * mov     rcx, [r10]
 * bt      r12d, 8
 * jb      short loc_140BE7444
 * mov     rax, rdi
 * xor     rax, rcx
 * mov     ecx, r13d
 * bswap   rax
 * xor     rax, r9
 * ror     rax, cl
 * xor     rax, r13
 * jmp     short loc_140BE744A
 * mov     rax, r9
 * xor     rax, rcx
 * mov     rcx, r10
 * mov     edx, 0C8h
 * sub     edx, r11d
 * mov     [rcx], rax
 * mov     ecx, [r10]
 * mov     r8d, ecx
 * mov     eax, r11d
 * not     ecx
 * xor     rdx, rax
 * xor     r8d, 0EFAh
 * ror     rdx, cl
 * lea     eax, [r11+1]
 * xor     r9, rdx
 * mov     cl, r8b
 * rol     r9, cl
 * add     r10, 8
 * add     r9, rsi
 * mov     r11d, eax
 * xor     r9, r14
 * cmp     eax, 19h
 * jnz     short loc_140BE749E
 * bt      r12d, 12h
 * lea     eax, [r11-19h]
 * cmovnb  eax, r15d
 * add     ebx, eax
 * cmp     r11d, ebx
 * jb      loc_140BE741A
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r13d, 1
 * mov     dword ptr [rbp+8D0h+arg_8], r13d
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     r15, rax
 * mov     [rbp+8D0h+var_3F0], rdx
 * xor     r15, rdx
 * xor     r11d, r11d
 * jmp     short loc_140BE7562
 * mov     rax, r9
 * xor     rax, rcx
 * mov     rcx, r10
 * mov     edx, 0C8h
 * sub     edx, ebx
 * xor     rdx, r11
 * mov     [rcx], rax
 * mov     eax, 1
 * mov     ecx, [r10]
 * add     ebx, eax
 * mov     r8d, ecx
 * add     r10, 8
 * not     ecx
 * xor     r8d, 0EFAh
 * ror     rdx, cl
 * add     r11, rax
 * xor     r9, rdx
 * mov     cl, r8b
 * rol     r9, cl
 * add     r9, rsi
 * xor     r9, [rbp+8D0h+var_950]
 * cmp     ebx, 19h
 * jb      loc_140BE706A
 * mov     rax, [rsi+278h]
 * lea     rcx, [rsi+820h]
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * mov     rbx, 7010008004002001h
 * mov     r12, [rbp+8D0h+arg_0]
 * test    dword ptr [r12+9D8h], 8000000h
 * mov     r14, [r12+7F8h]
 * jz      short loc_140BE75B8
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     r14, rdx
 * mov     [rbp+8D0h+var_3E8], rdx
 * xor     r14, rax
 * and     r14, 0Fh
 * shl     r14, 4
 * add     r14, [r12+5C8h]
 * mov     r13d, 28h ; '('
 * lea     rcx, [r12+918h]
 * mov     r8d, r13d
 * lea     rdx, [rbp+8D0h+var_668]
 * lea     r9d, [r13-23h]
 * lea     r10d, [r13-27h]
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r10
 * jnz     short loc_140BE75D8
 * test    r8d, r8d
 * jz      short loc_140BE7610
 * mov     r12d, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r10
 * mov     [rdx], al
 * add     rdx, r10
 * add     r8d, r12d
 * jnz     short loc_140BE75FA
 * mov     r12, [rbp+8D0h+arg_0]
 * mov     eax, [r12+9D8h]
 * bt      eax, 0Eh
 * jb      short loc_140BE762C
 * cmp     [r12+918h], r11d
 * jnz     loc_140BE7EA8
 * bt      eax, 1Dh
 * jb      loc_140BE842F
 * mov     al, [r12+940h]
 * mov     r9, r15
 * sub     al, r10b
 * xor     r9, rsi
 * movzx   r11d, al
 * mov     r8d, 3Fh ; '?'
 * sub     r8d, r11d
 * rdtsc
 * shl     rdx, 20h
 * mov     r12, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mov     ebx, r8d
 * mul     rdx
 * mov     [rbp+8D0h+var_3E0], rdx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rbx
 * lea     r10d, [r11+rdx]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     r8, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     r8, rcx
 * mul     r8
 * xor     rax, rdx
 * mov     [rbp+8D0h+var_3D8], rdx
 * xor     edx, edx
 * div     rbx
 * add     edx, r11d
 * cmp     edx, r10d
 * jz      short loc_140BE7690
 * mov     r12, [rbp+8D0h+arg_0]
 * xor     r11d, r11d
 * mov     eax, r10d
 * bts     r9, rax
 * mov     eax, edx
 * btr     r9, rax
 * cmp     dword ptr [r12+944h], 3
 * mov     rbx, [r12+7B0h]
 * mov     rsi, [r12+7A8h]
 * jnz     loc_140BE788B
 * mov     r12, [rsp+9D0h+var_978]
 * test    r12, r12
 * jz      loc_140BE7884
 * mov     rcx, [rbp+8D0h+arg_0]
 * mov     rax, [rcx+370h]
 * mov     byte ptr [rbx], 13h
 * mov     byte ptr [rbx+1], 1
 * mov     [rbx+2], r11w
 * mov     [rbx+18h], rax
 * mov     [rbx+20h], r12
 * mov     [rbx+38h], r11
 * mov     [rbx+10h], r11
 * mov     [rbx+28h], r9
 * mov     rax, [rcx+360h]
 * mov     rcx, [r12+8]
 * mov     r8, [r12]
 * mov     edx, [r12+10h]
 * call    KeGuardDispatchICall
 * mov     r9, [r12]
 * mov     rcx, r12
 * rol     rcx, 11h
 * mov     r10, 7010008004002001h
 * xor     rcx, r12
 * mov     rax, r10
 * mul     rcx
 * mov     ecx, 4
 * mov     [rbp+8D0h+var_3D0], rdx
 * xor     rdx, rax
 * lea     rax, [r12+18h]
 * mov     r8, rdx
 * xor     r11d, r11d
 * lea     r12d, [rcx-3]
 * xor     [rax], r8
 * lea     rax, [rax-8]
 * rol     r8, cl
 * sub     ecx, r12d
 * jnz     short loc_140BE778B
 * and     dl, 0Fh
 * cmp     dl, 7
 * jnb     short loc_140BE7808
 * mov     rax, r10
 * mov     rcx, r9
 * rol     rcx, 11h
 * mov     r10d, 6
 * xor     rcx, r9
 * mul     rcx
 * mov     [rbp+8D0h+var_3C8], rdx
 * xor     rdx, rax
 * add     r8, rdx
 * lea     rax, [r9+28h]
 * movsx   edx, word ptr [r9+8]
 * xor     [rax], r8
 * mov     ecx, r10d
 * rol     r8, cl
 * lea     rax, [rax-8]
 * sub     r10d, r12d
 * jnz     short loc_140BE77CE
 * sub     rdx, 30h ; '0'
 * shr     rdx, 3
 * test    edx, edx
 * jz      short loc_140BE7808
 * movsxd  r10, edx
 * add     r10, 5
 * lea     r10, [r9+r10*8]
 * xor     [r10], r8
 * mov     ecx, edx
 * rol     r8, cl
 * lea     r10, [r10-8]
 * sub     edx, r12d
 * jnz     short loc_140BE77F7
 * mov     r12, [rbp+8D0h+arg_0]
 * mov     r8d, 1
 * mov     [rbx+40h], r15
 * mov     eax, [r12+9D8h]
 * test    al, al
 * jns     loc_140BE78B2
 * lea     r10, [r14-48h]
 * mov     [r10+40h], rbx
 * rdtsc
 * shl     rdx, 20h
 * mov     r14, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mov     ecx, 19h
 * mul     rdx
 * mov     [rbp+8D0h+var_3C0], rdx
 * xor     rdx, rax
 * lea     rax, [r10+48h]
 * xor     [rax], rdx
 * lea     rax, [rax+8]
 * sub     rcx, r8
 * jnz     short loc_140BE786A
 * mov     dword ptr [r10+48h], 48513148h
 * mov     [r10+20h], rdx
 * jmp     short loc_140BE78BF
 * mov     r12, [rbp+8D0h+arg_0]
 * mov     byte ptr [rbx], 13h
 * mov     r8d, 1
 * mov     [rbx+1], r8b
 * mov     [rbx+2], r11w
 * mov     [rbx+18h], r14
 * mov     [rbx+20h], r9
 * mov     [rbx+38h], r11
 * mov     [rbx+10h], r11
 * jmp     loc_140BE7815
 * mov     r10, rbx
 * mov     r14, 7010008004002001h
 * mov     rdx, [r12+0AE0h]
 * test    rdx, rdx
 * jz      loc_140BE7951
 * mov     rdx, [rdx+20h]
 * mov     eax, 0E04C2400h
 * mov     rcx, rdx
 * mov     r14d, 0Fh
 * xor     rcx, rax
 * shr     rcx, 4
 * xor     rcx, rdx
 * shr     rcx, 4
 * xor     rcx, [r12+588h]
 * mov     r9b, cl
 * mov     r11, rcx
 * and     r9b, r14b
 * jnz     short loc_140BE7906
 * mov     r9b, r8b
 * mov     r8, rcx
 * and     r8, r14
 * add     r8, rdx
 * mov     rdx, [r8]
 * mov     rax, rdx
 * xor     rax, 1DF400h
 * shr     rax, 4
 * xor     rax, rdx
 * shr     rax, 4
 * xor     rcx, rax
 * add     r9b, 0FFh
 * jnz     short loc_140BE7906
 * mov     r14, 7010008004002001h
 * bt      r11, 0Ch
 * jnb     short loc_140BE7943
 * xor     r10, r11
 * mov     [r8], r10
 * xor     r11d, r11d
 * mov     r10, [r12+0AE0h]
 * lock or [rsp+9D0h+var_9D0], r11d
 * mov     ecx, [r12+858h]
 * test    ecx, ecx
 * jz      loc_140BE7DF9
 * sub     ecx, 1
 * jz      loc_140BE7DE0
 * sub     ecx, 1
 * jz      loc_140BE7DCC
 * sub     ecx, 1
 * jz      loc_140BE7C0F
 * cmp     ecx, 1
 * jz      loc_140BE7A0C
 * mov     r8, [r12+9E0h]
 * mov     [r8+48h], r10
 * lock or [rsp+9D0h+var_9D0], r11d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rbp+8D0h+var_2C8], rdx
 * xor     rcx, rax
 * mov     rax, 0ABCC77118461CEFDh
 * mul     rcx
 * shr     rdx, 1Ah
 * imul    rax, rdx, 5F5E100h
 * sub     rcx, rax
 * mov     rax, 0D6BF94D5E57A42BDh
 * add     rcx, 47868C00h
 * imul    rcx
 * add     rdx, rcx
 * sar     rdx, 17h
 * mov     rax, rdx
 * shr     rax, 3Fh
 * add     rdx, rax
 * mov     [r8], edx
 * jmp     loc_140BE7EA2
 * mov     r8, [r12+0A28h]
 * xor     r9d, r9d
 * mov     rcx, [r12+0A38h]
 * mov     rdx, rbx
 * mov     rax, [r12+0A30h]
 * mov     rdi, [r12+9E0h]
 * mov     byte ptr [r8], 12h
 * mov     byte ptr [r8+2], 58h ; 'X'
 * mov     [r8+50h], r11b
 * mov     [r8+8], rdi
 * mov     [r8+20h], rax
 * mov     [r8+28h], r11
 * mov     [r8+30h], rcx
 * mov     [r8+51h], r11b
 * mov     [r8+38h], r11
 * mov     [r8+52h], r11b
 * xor     r8d, r8d
 * mov     rax, [r12+2C0h]
 * mov     rcx, [r12+0A28h]
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    al, al
 * jnz     loc_140BE7EA2
 * lea     r10d, [r11+1]
 * cmp     [r12+918h], r11d
 * jnz     loc_140BE7BB2
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r12
 * mov     [r12+920h], rax
 * mov     [r12+928h], r11
 * mov     qword ptr [r12+930h], 104h
 * mov     [r12+938h], rdi
 * mov     [r12+918h], r10d
 * mov     ecx, [r12+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE7BB2
 * test    dword ptr [r12+9DCh], 200000h
 * jz      loc_140BE7BB2
 * test    r10b, cl
 * jz      loc_140BE7BB2
 * mov     ecx, [r12+0A74h]
 * mov     eax, [r12+804h]
 * mov     r10, [r12+838h]
 * sub     eax, ecx
 * mov     r8, [r12+0A78h]
 * lea     rdx, [rcx+r12]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE7B49
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE7B28
 * btr     dword ptr [r12+9DCh], 15h
 * cmp     r8, [r12+0A80h]
 * jz      short loc_140BE7BAC
 * mov     ecx, [r12+804h]
 * mov     rax, [r12+588h]
 * mov     [rax], r12
 * mov     [rax+10h], ecx
 * mov     rcx, [r12+0A80h]
 * cmp     [r12+918h], r11d
 * jnz     short loc_140BE7B99
 * mov     rax, [r12+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r12
 * call    sub_140BED384
 * xor     r11d, r11d
 * mov     r10d, 1
 * lea     rcx, [r12+918h]
 * mov     r12d, 5
 * lea     rdx, [rbp+8D0h+var_668]
 * mov     rax, [rcx]
 * add     r13d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r12, r10
 * jnz     short loc_140BE7BC7
 * mov     r12, [rbp+8D0h+arg_0]
 * test    r13d, r13d
 * jz      loc_140BE7EA8
 * mov     r12d, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r10
 * mov     [rdx], al
 * add     rdx, r10
 * add     r13d, r12d
 * jnz     short loc_140BE7BF4
 * mov     r12, [rbp+8D0h+arg_0]
 * jmp     loc_140BE7EA8
 * mov     rdi, [r12+9E0h]
 * mov     r10d, 1
 * mov     rax, [r12+6A8h]
 * mov     rcx, [rdi+rax]
 * test    rcx, rcx
 * jz      loc_140BE7DB6
 * cmp     [r12+918h], r11d
 * jnz     loc_140BE7D62
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r12
 * mov     [r12+920h], rax
 * mov     [r12+928h], r11
 * mov     qword ptr [r12+930h], 104h
 * mov     [r12+938h], rcx
 * mov     [r12+918h], r10d
 * mov     ecx, [r12+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140BE7D62
 * test    dword ptr [r12+9DCh], 200000h
 * jz      loc_140BE7D62
 * test    r10b, cl
 * jz      loc_140BE7D62
 * mov     ecx, [r12+0A74h]
 * mov     eax, [r12+804h]
 * mov     r10, [r12+838h]
 * sub     eax, ecx
 * mov     r8, [r12+0A78h]
 * lea     rdx, [rcx+r12]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140BE7CF9
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140BE7CD8
 * btr     dword ptr [r12+9DCh], 15h
 * cmp     r8, [r12+0A80h]
 * jz      short loc_140BE7D5C
 * mov     ecx, [r12+804h]
 * mov     rax, [r12+588h]
 * mov     [rax], r12
 * mov     [rax+10h], ecx
 * mov     rcx, [r12+0A80h]
 * cmp     [r12+918h], r11d
 * jnz     short loc_140BE7D49
 * mov     rax, [r12+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r12
 * call    sub_140BED384
 * xor     r11d, r11d
 * mov     r10d, 1
 * lea     rcx, [r12+918h]
 * mov     r12d, 5
 * lea     rdx, [rbp+8D0h+var_668]
 * mov     rax, [rcx]
 * add     r13d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r12, r10
 * jnz     short loc_140BE7D77
 * mov     r12, [rbp+8D0h+arg_0]
 * test    r13d, r13d
 * jz      short loc_140BE7DB6
 * mov     r12d, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r10
 * mov     [rdx], al
 * add     rdx, r10
 * add     r13d, r12d
 * jnz     short loc_140BE7DA0
 * mov     r12, [rbp+8D0h+arg_0]
 * lock or [rsp+9D0h+var_9D0], r11d
 * mov     rax, [r12+6A8h]
 * mov     [rdi+rax], rbx
 * jmp     loc_140BE7EA8
 * mov     rax, [r12+7E0h]
 * mov     [rax+80h], r10
 * jmp     loc_140BE7EA2
 * mov     rcx, [r12+7E0h]
 * mov     rax, [r12+638h]
 * mov     [rcx+rax], r10
 * jmp     loc_140BE7EA2
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rbp+8D0h+var_3B0], rdx
 * xor     rcx, rax
 * mov     rax, 0ABCC77118461CEFDh
 * mul     rcx
 * shr     rdx, 1Ah
 * imul    rax, rdx, 5F5E100h
 * sub     rcx, rax
 * sub     rdi, rcx
 * rdtsc
 * shl     rdx, 20h
 * xor     r8d, r8d
 * or      rax, rdx
 * mov     [rsp+9D0h+BugCheckParameter4], r10
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mov     rcx, rsi
 * mul     rdx
 * mov     r9, rdx
 * mov     [rbp+8D0h+var_3A8], rdx
 * xor     r9, rax
 * mov     rax, 346DC5D63886594Bh
 * mul     r9
 * shr     rdx, 0Bh
 * imul    rax, rdx, 2710h
 * mov     rdx, rdi
 * sub     r9, rax
 * mov     rax, [r12+1E8h]
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * mov     r10d, 1
 * cmp     [rbp+8D0h+var_668], r11d
 * jz      loc_140BE842F
 * mov     r9d, [r12+9D8h]
 * bt      r9d, 0Eh
 * jb      loc_140BE842F
 * mov     rdi, [rbp+8D0h+var_650]
 * mov     rsi, [rbp+8D0h+var_648]
 * mov     r14, [rbp+8D0h+var_658]
 * mov     r15, [rbp+8D0h+var_660]
 * mov     [rbp+8D0h+var_900], rdi
 * mov     [rbp+8D0h+var_920], rsi
 * mov     [rbp+8D0h+var_910], r14
 * mov     [rbp+8D0h+var_930], r15
 * mov     rax, cr8
 * mov     ecx, 2
 * cmp     al, cl
 * jnb     short loc_140BE7F11
 * mov     rax, cr8
 * mov     cr8, rcx
 * mov     r9d, [r12+9D8h]
 * mov     r8, gs:20h
 * mov     rax, [r12+640h]
 * mov     rcx, gs:20h
 * mov     r13, [r8+rax]
 * mov     rax, [r12+648h]
 * mov     [rsp+9D0h+var_968], r13
 * mov     rdx, [rax+r8]
 * mov     rax, [r12+658h]
 * add     rdx, [r12+788h]
 * mov     rbx, [rcx+rax]
 * lea     rax, [rbp+8D0h+var_848]
 * mov     [rbp+8D0h+var_940], rbx
 * cmp     rax, r13
 * ja      short loc_140BE7F7E
 * mov     eax, [r12+5FCh]
 * mov     rcx, r13
 * sub     rcx, rax
 * lea     rax, [rbp+8D0h+var_848]
 * cmp     rax, rcx
 * jnb     short loc_140BE7FCD
 * mov     rax, [r12+650h]
 * cmp     [r8+rax], r11b
 * jz      short loc_140BE7FBC
 * lea     rax, [rbp+8D0h+var_848]
 * cmp     rax, rdx
 * ja      short loc_140BE7FBC
 * mov     eax, [r12+5F8h]
 * mov     rcx, rdx
 * sub     rcx, rax
 * lea     rax, [rbp+8D0h+var_848]
 * cmp     rax, rcx
 * jb      short loc_140BE7FBC
 * mov     r13, rdx
 * mov     [rsp+9D0h+var_968], rdx
 * jmp     short loc_140BE7FCD
 * mov     rax, [r12+688h]
 * mov     r13, [rbx+rax]
 * mov     [rsp+9D0h+var_968], r13
 * bt      r9d, 1Ah
 * jb      loc_140BE8658
 * test    dword ptr [r12+9DCh], 400000h
 * mov     [rbp+8D0h+var_908], r11
 * jnz     short loc_140BE7FFC
 * mov     rcx, cr0
 * mov     rax, rcx
 * mov     [rbp+8D0h+var_908], rcx
 * btr     rax, 10h
 * mov     cr0, rax
 * mov     edi, [r12+0AE8h]
 * lea     rbx, [r12+0AF0h]
 * shl     rdi, 4
 * mov     edx, r11d
 * add     rdi, rbx
 * mov     [rsp+9D0h+var_978], rbx
 * mov     r9, rdi
 * mov     [rbp+8D0h+var_8F0], rdi
 * mov     [rbp+8D0h+var_8A8], rdi
 * cmp     [r12+0AECh], r11d
 * jbe     short loc_140BE8079
 * mov     esi, 10h
 * mov     rcx, [r9]
 * mov     rax, [r9+8]
 * mov     [rcx], rax
 * mov     rcx, cr4
 * test    rcx, 20080h
 * jz      short loc_140BE805B
 * mov     rax, rcx
 * btc     rax, 7
 * mov     cr4, rax
 * mov     cr4, rcx
 * jmp     short loc_140BE8061
 * mov     rax, cr3
 * mov     cr3, rax
 * add     r9, rsi
 * add     edx, r10d
 * cmp     edx, [r12+0AECh]
 * jb      short loc_140BE8035
 * mov     rsi, [rbp+8D0h+var_920]
 * mov     [rbp+8D0h+var_8A8], r9
 * mov     rcx, 7FFFFFFFF8h
 * cmp     rbx, rdi
 * jnb     loc_140BE82F7
 * mov     r13d, 4
 * test    dword ptr [r12+9DCh], 400000h
 * mov     esi, [rbx+8]
 * mov     r8, [rbx]
 * mov     dword ptr [rbp+8D0h+arg_8], esi
 * jnz     short loc_140BE8109
 * mov     edx, esi
 * mov     rcx, r9
 * cmp     esi, 8
 * jb      short loc_140BE80DC
 * mov     r10d, esi
 * mov     edi, 1
 * shr     r10, 3
 * mov     rax, [rcx]
 * add     edx, 0FFFFFFF8h
 * mov     [r8], rax
 * add     rcx, 8
 * add     r8, 8
 * sub     r10, rdi
 * jnz     short loc_140BE80C2
 * mov     rdi, [rbp+8D0h+var_8F0]
 * test    edx, edx
 * jz      loc_140BE82C1
 * sub     r8, rcx
 * mov     ebx, 0FFFFFFFFh
 * mov     r10d, 1
 * mov     al, [rcx]
 * mov     [rcx+r8], al
 * add     rcx, r10
 * add     edx, ebx
 * jnz     short loc_140BE80F2
 * mov     rbx, [rsp+9D0h+var_978]
 * jmp     loc_140BE82C1
 * mov     rcx, r8
 * mov     [rbp+8D0h+var_8D8], r9
 * and     ecx, 0FFFh
 * lea     rdx, [rsi+0FFFh]
 * add     rdx, rcx
 * mov     r12d, esi
 * shr     rdx, 0Ch
 * test    edx, edx
 * jz      loc_140BE82BA
 * mov     rdi, [rbp+8D0h+arg_0]
 * mov     esi, 20080h
 * mov     eax, edx
 * mov     r9, 7FFFFFFFF8h
 * mov     [rbp+8D0h+var_8D0], rax
 * mov     r14d, 1
 * mov     r11, [rdi+5D8h]
 * lea     rcx, [rbp+8D0h+var_1D0]
 * mov     rax, r8
 * mov     rdx, r13
 * shr     rax, 9
 * mov     r10d, r13d
 * and     rax, r9
 * add     rax, r11
 * mov     [rcx], rax
 * lea     rcx, [rcx+8]
 * shr     rax, 9
 * and     rax, r9
 * add     rax, r11
 * sub     rdx, r14
 * jnz     short loc_140BE8172
 * mov     eax, 0FFFFFFFFh
 * add     r10d, eax
 * jz      short loc_140BE81A4
 * mov     rax, [rbp+r10*8+8D0h+var_1D0]
 * mov     ecx, [rax]
 * shr     cl, 7
 * test    r14b, cl
 * jz      short loc_140BE8188
 * mov     r15, [rbp+r10*8+8D0h+var_1D0]
 * mov     [rbp+8D0h+var_950], r15
 * mov     rax, [r15]
 * or      rax, 62h
 * mov     [r15], rax
 * mov     rdx, cr4
 * test    rsi, rdx
 * jz      short loc_140BE81D2
 * mov     rcx, rdx
 * btc     rcx, 7
 * mov     cr4, rcx
 * mov     cr4, rdx
 * jmp     short loc_140BE81D8
 * mov     rcx, cr3
 * mov     cr3, rcx
 * mov     edx, 1000h
 * mov     ecx, r8d
 * and     ecx, 0FFFh
 * mov     r10d, r12d
 * sub     edx, ecx
 * mov     r11, r8
 * cmp     edx, r12d
 * cmovb   r10d, edx
 * mov     rdx, [rbp+8D0h+var_8D8]
 * mov     r14d, r10d
 * cmp     r10d, 8
 * jb      short loc_140BE8234
 * mov     r15d, r10d
 * mov     r9d, 1
 * shr     r15, 3
 * mov     rcx, [rdx]
 * add     r14d, 0FFFFFFF8h
 * mov     [r11], rcx
 * add     rdx, 8
 * add     r11, 8
 * sub     r15, r9
 * jnz     short loc_140BE820F
 * mov     r15, [rbp+8D0h+var_950]
 * mov     r9, 7FFFFFFFF8h
 * test    r14d, r14d
 * jz      short loc_140BE8266
 * sub     r11, rdx
 * mov     edi, 0FFFFFFFFh
 * mov     r9d, 1
 * mov     cl, [rdx]
 * mov     [rdx+r11], cl
 * add     rdx, r9
 * add     r14d, edi
 * jnz     short loc_140BE8247
 * mov     rdi, [rbp+8D0h+arg_0]
 * mov     r9, 7FFFFFFFF8h
 * mov     ecx, r10d
 * add     [rbp+8D0h+var_8D8], rcx
 * add     r8, rcx
 * sub     r12d, r10d
 * mov     [r15], rax
 * mov     rcx, cr4
 * test    rsi, rcx
 * jz      short loc_140BE828E
 * mov     rax, rcx
 * btc     rax, 7
 * mov     cr4, rax
 * mov     cr4, rcx
 * jmp     short loc_140BE8294
 * mov     rax, cr3
 * mov     cr3, rax
 * mov     r14d, 1
 * sub     [rbp+8D0h+var_8D0], r14
 * jnz     loc_140BE8151
 * mov     r9, [rbp+8D0h+var_8A8]
 * xor     r11d, r11d
 * mov     rbx, [rsp+9D0h+var_978]
 * mov     rdi, [rbp+8D0h+var_8F0]
 * mov     esi, dword ptr [rbp+8D0h+arg_8]
 * mov     r12, [rbp+8D0h+arg_0]
 * add     rbx, 10h
 * mov     eax, esi
 * add     r9, rax
 * mov     [rsp+9D0h+var_978], rbx
 * mov     [rbp+8D0h+var_8A8], r9
 * cmp     rbx, rdi
 * jb      loc_140BE8092
 * mov     r13, [rsp+9D0h+var_968]
 * mov     rcx, 7FFFFFFFF8h
 * mov     rsi, [rbp+8D0h+var_920]
 * mov     r14, [rbp+8D0h+var_910]
 * mov     r15, [rbp+8D0h+var_930]
 * test    dword ptr [r12+9DCh], 400000h
 * jnz     short loc_140BE831C
 * mov     rax, [r12+228h]
 * mov     byte ptr [rax], 0C3h
 * mov     rax, [rbp+8D0h+var_908]
 * mov     cr0, rax
 * jmp     loc_140BE8650
 * mov     [rbp+8D0h+arg_18], 0C3h
 * lea     r8, [rbp+8D0h+arg_18]
 * mov     r9, [r12+228h]
 * mov     r11d, 4
 * mov     rdx, [r12+5D8h]
 * mov     rax, r9
 * shr     rax, 9
 * mov     r10d, r11d
 * and     rax, rcx
 * mov     rbx, 7FFFFFFFF8h
 * add     rax, rdx
 * lea     rcx, [rbp+8D0h+var_1B0]
 * lea     edi, [r11-3]
 * mov     [rcx], rax
 * lea     rcx, [rcx+8]
 * shr     rax, 9
 * and     rax, rbx
 * add     rax, rdx
 * sub     r11, rdi
 * jnz     short loc_140BE8365
 * mov     eax, 0FFFFFFFFh
 * add     r10d, eax
 * jz      short loc_140BE8397
 * mov     rax, [rbp+r10*8+8D0h+var_1B0]
 * mov     ecx, [rax]
 * shr     cl, 7
 * test    dil, cl
 * jz      short loc_140BE837B
 * mov     r11, [rbp+r10*8+8D0h+var_1B0]
 * mov     rax, [r11]
 * or      rax, 62h
 * mov     [r11], rax
 * mov     rdx, cr4
 * mov     ebx, 20080h
 * test    rbx, rdx
 * jz      short loc_140BE83C6
 * mov     rcx, rdx
 * btc     rcx, 7
 * mov     cr4, rcx
 * mov     cr4, rdx
 * jmp     short loc_140BE83CC
 * mov     rcx, cr3
 * mov     cr3, rcx
 * mov     ecx, r9d
 * mov     r10d, 1000h
 * and     ecx, 0FFFh
 * mov     edx, edi
 * sub     r10d, ecx
 * cmp     r10d, edi
 * cmovb   edx, r10d
 * cmp     edx, 8
 * jb      short loc_140BE8409
 * mov     r10d, edx
 * shr     r10, 3
 * mov     rcx, [r8]
 * add     edx, 0FFFFFFF8h
 * mov     [r9], rcx
 * add     r8, 8
 * add     r9, 8
 * sub     r10, rdi
 * jnz     short loc_140BE83F3
 * test    edx, edx
 * jz      loc_140BE862F
 * sub     r9, r8
 * mov     r15d, 0FFFFFFFFh
 * mov     cl, [r8]
 * mov     [r8+r9], cl
 * add     r8, rdi
 * add     edx, r15d
 * jz      loc_140BE862B
 * jmp     short loc_140BE841A
 * test    dword ptr [r12+9D8h], 20000000h
 * jnz     short loc_140BE8499
 * cmp     dword ptr [rbp+8D0h+arg_8], r11d
 * jz      short loc_140BE8499
 * mov     ecx, [r12+944h]
 * sub     ecx, 1
 * jz      short loc_140BE846E
 * mov     eax, 2
 * cmp     ecx, eax
 * jnz     short loc_140BE8499
 * mov     rax, [r12+368h]
 * mov     [r12+108h], rax
 * jmp     short loc_140BE8499
 * add     qword ptr [r12+7E8h], 0FFFFFFFFFFFFFFF8h
 * mov     rcx, [r12+7E8h]
 * mov     edx, [rcx]
 * mov     [r12+7F0h], edx
 * mov     rcx, [r12+238h]
 * mov     [r12+108h], rcx
 * mov     rax, r12
 * add     rsp, 998h
 * pop     r15
 * pop     r14
 * pop     r13
 * pop     r12
 * pop     rdi
 * pop     rsi
 * pop     rbx
 * pop     rbp
 * retn
 * mov     r9d, 5; BugCheckParameter3
 * mov     [rbp+8D0h+var_82C], 0E8000009h
 * mov     ecx, [rbp+8D0h+var_82C]
 * mov     r8, rbx; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+9D0h+BugCheckParameter4], r13; BugCheckParameter4
 * lea     edx, [r9+5]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 7; BugCheckParameter3
 * mov     [rbp+8D0h+var_828], 0E8000009h
 * mov     ecx, [rbp+8D0h+var_828]
 * mov     r8, r15; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+9D0h+BugCheckParameter4], r13; BugCheckParameter4
 * lea     edx, [r9+3]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rbp+8D0h+var_824], 0E8000009h
 * mov     ecx, [rbp+8D0h+var_824]
 * mov     r8, r14; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+9D0h+BugCheckParameter4], r11; BugCheckParameter4
 * lea     edx, [r9+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 1; BugCheckParameter3
 * mov     [rbp+8D0h+var_80C], 0E8000009h
 * mov     ecx, [rbp+8D0h+var_80C]
 * mov     r8, r14; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+9D0h+BugCheckParameter4], r15; BugCheckParameter4
 * lea     edx, [r9+9]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * mov     r8, r14; BugCheckParameter2
 * xor     eax, eax
 * mov     [rbp+8D0h+var_7F0], 0E8000009h
 * mov     ecx, [rbp+8D0h+var_7F0]
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+9D0h+BugCheckParameter4], rax; BugCheckParameter4
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * xor     eax, eax
 * mov     [rbp+8D0h+var_7E8], 0E8000009h
 * mov     ecx, [rbp+8D0h+var_7E8]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * mov     [rsp+9D0h+BugCheckParameter4], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, 2; BugCheckParameter3
 * mov     [rbp+8D0h+var_7E4], 0E8000009h
 * mov     ecx, [rbp+8D0h+var_7E4]
 * mov     r8, r14; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+9D0h+BugCheckParameter4], r15; BugCheckParameter4
 * lea     edx, [r9+8]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 3; BugCheckParameter3
 * mov     [rbp+8D0h+var_7EC], 0E8000009h
 * mov     ecx, [rbp+8D0h+var_7EC]
 * mov     r8, r14; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+9D0h+BugCheckParameter4], r11; BugCheckParameter4
 * lea     edx, [r9+7]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r8, [rbp+8D0h+var_910]; BugCheckParameter2
 * mov     r9d, 6; BugCheckParameter3
 * mov     [rbp+8D0h+var_810], 0E8000009h
 * mov     ecx, [rbp+8D0h+var_810]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [r9+4]; BugCheckParameter1
 * mov     [rsp+9D0h+BugCheckParameter4], r10; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r15, [rbp+8D0h+var_930]
 * mov     [r11], rax
 * mov     rcx, cr4
 * test    rbx, rcx
 * jz      short loc_140BE864A
 * mov     rax, rcx
 * btc     rax, 7
 * mov     cr4, rax
 * mov     cr4, rcx
 * jmp     short loc_140BE8650
 * mov     rax, cr3
 * mov     cr3, rax
 * mov     rbx, [rbp+8D0h+var_940]
 * mov     rdi, [rbp+8D0h+var_900]
 * xor     r9d, r9d
 * cmp     [r12+948h], r9d
 * jz      short loc_140BE8679
 * mov     rax, cr8
 * lea     ecx, [r9+2]
 * cmp     al, cl
 * jnb     short loc_140BE8679
 * mov     rax, cr8
 * mov     cr8, rcx
 * mov     ecx, [r12+948h]
 * test    ecx, ecx
 * jz      loc_140BE8753
 * sub     ecx, 1
 * jz      loc_140BE8745
 * sub     ecx, 1
 * jz      loc_140BE873B
 * sub     ecx, 1
 * jz      loc_140BE8731
 * sub     ecx, 1
 * jz      short loc_140BE86F1
 * cmp     ecx, 1
 * jz      short loc_140BE86C8
 * mov     rax, [r12+5B0h]
 * mov     ecx, 1
 * lock or [rax+340h], rcx
 * jmp     loc_140BE8753
 * mov     rcx, gs:20h
 * mov     rax, [r12+658h]
 * mov     edx, [r12+9D8h]
 * shr     edx, 9
 * and     edx, 1Fh
 * mov     rcx, [rax+rcx]
 * lock bts [rcx], edx
 * jmp     short loc_140BE8753
 * mov     rcx, gs:20h
 * mov     rax, [r12+658h]
 * mov     r8d, [r12+9D8h]
 * shr     r8d, 9
 * and     r8d, 1Fh
 * mov     rcx, [rax+rcx]
 * add     rcx, [r12+6B8h]
 * mov     rax, [r12+698h]
 * mov     rdx, [rcx+rax]
 * lock bts [rdx], r8d
 * jmp     short loc_140BE8753
 * mov     rax, [r12+558h]
 * jmp     short loc_140BE874D
 * mov     rax, [r12+550h]
 * jmp     short loc_140BE874D
 * mov     rax, [r12+540h]
 * lock bts qword ptr [rax], 0
 * mov     rax, [r12+6A0h]
 * mov     [rbx+rax], r9
 * mov     rax, [r12+6B0h]
 * mov     [rbx+rax], r9
 * mov     rcx, [r12+168h]
 * call    KeGuardCheckICall
 * lea     rax, [r13-8]
 * mov     r9, rsi
 * mov     [rsp+9D0h+var_9A0], rax
 * mov     r8, r14
 * mov     rax, [r12+168h]
 * mov     rdx, r15
 * mov     [rsp+9D0h+var_9A8], rax
 * mov     ecx, 109h
 * mov     [rsp+9D0h+BugCheckParameter4], rdi
 * call    SdbpCheckDll
 */
